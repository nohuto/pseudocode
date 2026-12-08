/*
 * XREFs of TcpCleanupSynTcb
 * Callers:
 *     TcpDereferenceSynTcb
 *     TcpEnumerateConnections
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     AleAcceptRedirectRecordDereference
 *     InetDereferenceLocalAddressAf
 *     InetGetCompartmentContext
 *     InetInspectCleanupEndpoint
 *     InetReleaseWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     PplFreeToLookasideList
 *     RtlAcquireWriteLock
 *     TcpDereferenceListener
 *     TcpipTraceActivityIDStop
 *     TcpListenerRemovePendingConnection
 */

PVOID __fastcall TcpCleanupSynTcb(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *CompartmentContext; // rax
  __int16 v4; // ax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  PVOID result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR v11; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  GUID v14; // [rsp+68h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 4) != 0 && ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(a1 + 88)) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    v13 = 0;
    v11 = *(_QWORD *)(a1 + 32);
    v12 = *(_DWORD *)(a1 + 64);
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, ULONG_PTR *))(*(_QWORD *)(v2 + 216) + 24LL))(*(_QWORD *)(v2 + 224), &v11);
    RtlAcquireWriteLock(*(_QWORD *)(a1 + 88) + 8LL, &LockHandle);
    TcpListenerRemovePendingConnection(*(_QWORD *)(a1 + 88), v11, v12);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(a1 + 88));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    TcpCompartmentSet,
                                    **(_DWORD **)(*(_QWORD *)(a1 + 88) + 96LL));
  InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 132));
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 139) & 4) != 0) && (unk_1402338A6 & 0x10) != 0 )
  {
    v4 = *(_WORD *)(a1 + 132);
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a1;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RELEASE_PORT,
      &v14,
      a1,
      __ROR2__(v4, 8),
      1,
      0LL);
  }
  TcpDereferenceListener(*(_QWORD *)(a1 + 88));
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
  {
    InetInspectCleanupEndpoint(v5);
  }
  v6 = *(volatile signed __int32 **)(a1 + 104);
  if ( v6 )
  {
    AleAcceptRedirectRecordDereference(v6);
  }
  InetDereferenceLocalAddressAf(*(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 80));
  InetDereferenceAf(*(_QWORD *)(a1 + 72));
  TcpipTraceActivityIDStop(a1, 5, v7, v8);
  PplFreeToLookasideList((__int64)SynTcbPool, (void *)a1);
  result = TcpipGlobalInterlockedPerProcCountersEx;
  _InterlockedIncrement64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 6);
  return result;
}
