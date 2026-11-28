/*
 * XREFs of TcpCleanupSynTcb @ 0x1400BB2C4
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1400BC39C (TcpDereferenceSynTcb.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     InetReleaseWeakReferencePort @ 0x140084C30 (InetReleaseWeakReferencePort.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x140085638 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpipTraceActivityIDStop @ 0x14008EE80 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceLocalAddressAf @ 0x14008EEF0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     InetInspectCleanupEndpoint @ 0x14008F200 (InetInspectCleanupEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     TcpListenerRemovePendingConnection @ 0x14012376C (TcpListenerRemovePendingConnection.c)
 *     AleAcceptRedirectRecordDereference @ 0x1401410E4 (AleAcceptRedirectRecordDereference.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

PVOID __fastcall TcpCleanupSynTcb(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *CompartmentContext; // rax
  __int16 v4; // ax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  PVOID result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  GUID v14; // [rsp+68h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 4) != 0 && ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(a1 + 88)) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    v13 = 0;
    v11 = *(_QWORD *)(a1 + 32);
    v12 = *(_DWORD *)(a1 + 64);
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v2 + 216) + 24LL))(*(_QWORD *)(v2 + 224), &v11);
    RtlAcquireWriteLock(*(_QWORD *)(a1 + 88) + 8LL, &LockHandle);
    TcpListenerRemovePendingConnection(*(_QWORD *)(a1 + 88), v11, v12);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(a1 + 88));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    TcpCompartmentSet,
                                    **(_DWORD **)(*(_QWORD *)(a1 + 88) + 96LL));
  InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 132));
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 139) & 4) != 0) && (byte_1402339C6 & 0x10) != 0 )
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
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
    InetInspectCleanupEndpoint(v7);
  v8 = *(_QWORD *)(a1 + 104);
  if ( v8 )
    AleAcceptRedirectRecordDereference(v8, v5, v6);
  InetDereferenceLocalAddressAf(*(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 80));
  InetDereferenceAf(*(_QWORD **)(a1 + 72));
  TcpipTraceActivityIDStop(a1);
  PplFreeToLookasideList((__int64)SynTcbPool, (void *)a1);
  result = TcpipGlobalInterlockedPerProcCountersEx;
  _InterlockedIncrement64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 6);
  return result;
}
