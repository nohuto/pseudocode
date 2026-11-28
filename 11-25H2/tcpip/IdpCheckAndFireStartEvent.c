/*
 * XREFs of IdpCheckAndFireStartEvent @ 0x1401902B4
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x140283AD0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x140283BF0 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     IdpFireOperationalEvent @ 0x140282244 (IdpFireOperationalEvent.c)
 */

__int64 __fastcall IdpCheckAndFireStartEvent(int a1)
{
  __int64 v2; // rbx
  int v3; // esi
  BOOL v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  v4 = 0;
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
  if ( !gIdpNumV6Filters && !gIdpNumV4Filters )
  {
    v3 = 1;
    v4 = gIdpOnDemandPagableCodeHandle == 0;
  }
  if ( a1 == 1 )
    ++gIdpNumV6Filters;
  else
    ++gIdpNumV4Filters;
  WfpReleaseSmallWriteLock(v5, &LockHandle);
  if ( !v4 || (gIdpOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IdpProcessInboundPacket)) != 0 )
  {
    if ( v3 )
      IdpFireOperationalEvent(&WFP_IPSEC_DOSP_ENABLE_EVENT);
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"MmLockPagableCodeSection", -1073741801);
    if ( v7 )
    {
      WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
      if ( a1 == 1 )
        --gIdpNumV6Filters;
      else
        --gIdpNumV4Filters;
      WfpReleaseSmallWriteLock(v8, &LockHandle);
      v2 = v7;
      WfpReportError(v7, (int)"IdpCheckAndFireStartEvent");
    }
    else
    {
      return 0LL;
    }
  }
  return v2;
}
