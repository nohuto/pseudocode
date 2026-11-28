/*
 * XREFs of WfpAleUpdateEndpointSaIds @ 0x14010A1B4
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x140273860 (IPSecSendSideAleProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpAleHandleQueryAbort @ 0x1401619D0 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleUpdateEndpointSaIds(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 Abort; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // rax
  __int64 v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  Abort = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 )
    return Abort;
  v9 = (_QWORD *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 216) == a2 && *v9 == a3 )
    return Abort;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleUpdateEndpointSaIds");
  v10 = *(_QWORD *)(a1 + 216);
  if ( v10 != a2 )
  {
    if ( v10 && _bittest((const signed __int32 *)(a1 + 200), 9u) && (*(_DWORD *)(a1 + 280) & 2) != 0 )
      goto LABEL_12;
    *(_QWORD *)(a1 + 216) = a2;
  }
  if ( *v9 != a3 )
  {
    if ( !*v9 || !_bittest((const signed __int32 *)(a1 + 200), 9u) || (*(_DWORD *)(a1 + 280) & 4) == 0 )
    {
      *(_QWORD *)(a1 + 224) = a3;
      goto LABEL_20;
    }
LABEL_12:
    Abort = WfpAleHandleQueryAbort(a1);
    if ( !Abort )
      Abort = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleUpdateEndpointSaIds", -1073741790);
    goto LABEL_9;
  }
LABEL_20:
  *(_OWORD *)(a1 + 232) = *a4;
LABEL_9:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( Abort )
    WfpReportError(Abort, (int)"WfpAleUpdateEndpointSaIds");
  return Abort;
}
