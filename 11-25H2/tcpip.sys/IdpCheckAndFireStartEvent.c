/*
 * XREFs of IdpCheckAndFireStartEvent
 * Callers:
 *     IdpCalloutNotifyV4
 *     IdpCalloutNotifyV6
 * Callees:
 *     IdpFireOperationalEvent
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
  {
    ++gIdpNumV6Filters;
  }
  else
  {
    ++gIdpNumV4Filters;
  }
  WfpReleaseSmallWriteLock(v5, &LockHandle);
  if ( !v4 || (gIdpOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IdpProcessInboundPacket)) != 0 )
  {
    if ( v3 )
    {
      IdpFireOperationalEvent(&WFP_IPSEC_DOSP_ENABLE_EVENT);
    }
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, "MmLockPagableCodeSection", -1073741801);
    if ( v7 )
    {
      WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
      if ( a1 == 1 )
      {
        --gIdpNumV6Filters;
      }
      else
      {
        --gIdpNumV4Filters;
      }
      WfpReleaseSmallWriteLock(v8, &LockHandle);
      v2 = v7;
      WfpReportError(v7, "IdpCheckAndFireStartEvent");
    }
    else
    {
      return 0LL;
    }
  }
  return v2;
}
