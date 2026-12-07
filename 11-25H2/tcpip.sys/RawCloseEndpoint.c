/*
 * XREFs of RawCloseEndpoint
 * Callers:
 *     RawActivateEndpointBindRequestComplete
 *     RawCreateAndActivateEndpointCreateRequestComplete
 *     RawCreateEndpoint
 *     RawCreateEndpointWorkQueueRoutine
 *     RawTlProviderCloseEndpoint
 *     RawTlProviderMessage
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0p_EtwWriteTransfer
 *     RawDereferenceEndpoint
 *     WfpAleEndpointDeactivationHandler
 */

__int64 __fastcall RawCloseEndpoint(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-38h] BYREF
  GUID v9; // [rsp+50h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v7, 0, sizeof(v7));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
  {
    ;
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 144) = *a2;
    *(_QWORD *)(a1 + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v7);
  while ( dword_140230FB8 )
  {
    ;
  }
  if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RAW_CLOSE_ENDPOINT,
      &v9,
      a1,
      v7.LockQueue.Next,
      v7.LockQueue.Lock,
      *(_QWORD *)&v7.OldIrql);
  }
  v4 = *(_DWORD *)(a1 + 24);
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 24) = v4 & 0xFFFFFFFD;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v7);
    v5 = *(_QWORD *)(a1 + 88);
    if ( v5 )
    {
      WfpAleEndpointDeactivationHandler(a1, 5, v5);
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v7);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RawDereferenceEndpoint(a1);
  return 259LL;
}
