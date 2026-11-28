/*
 * XREFs of RawCloseEndpoint @ 0x140102568
 * Callers:
 *     RawTlProviderMessage @ 0x140101F80 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x140102120 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1401023E0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawTlProviderCloseEndpoint @ 0x140102550 (RawTlProviderCloseEndpoint.c)
 *     RawCreateEndpoint @ 0x14011A4B0 (RawCreateEndpoint.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1401593D0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x140064FA8 (RawDereferenceEndpoint.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E3AB0 (McTemplateK0p_EtwWriteTransfer.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1401027F8 (WfpAleEndpointDeactivationHandler.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-38h] BYREF
  GUID v8; // [rsp+50h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v6, 0, sizeof(v6));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 144) = *a2;
    *(_QWORD *)(a1 + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v6);
  while ( dword_140230FB8 )
    ;
  if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RAW_CLOSE_ENDPOINT,
      &v8,
      a1,
      v6.LockQueue.Next,
      v6.LockQueue.Lock,
      *(_QWORD *)&v6.OldIrql);
  }
  v4 = *(_DWORD *)(a1 + 24);
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 24) = v4 & 0xFFFFFFFD;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v6);
    if ( *(_QWORD *)(a1 + 88) )
      WfpAleEndpointDeactivationHandler(a1, 5LL);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v6);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RawDereferenceEndpoint((volatile signed __int32 *)a1);
  return 259LL;
}
