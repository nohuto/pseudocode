/*
 * XREFs of IdpCheckAndFireStopEvent
 * Callers:
 *     IdpCalloutNotifyV4
 *     IdpCalloutNotifyV6
 * Callees:
 *     IdpDeleteAllStateEntries
 *     IdpQosDeleteAllFlows
 *     memset
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 */

void __fastcall IdpCheckAndFireStopEvent(int a1)
{
  int v2; // edi
  __int64 v3; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
  if ( a1 == 1 )
  {
    --gIdpNumV6Filters;
  }
  else
  {
    --gIdpNumV4Filters;
  }
  if ( !gIdpNumV6Filters && !gIdpNumV4Filters )
  {
    v2 = 1;
  }
  WfpReleaseSmallWriteLock(v3, &LockHandle);
  if ( v2 )
  {
    IdpDeleteAllStateEntries();
    IdpQosDeleteAllFlows();
    memset(&gIdpStats, 0, 0x90uLL);
    EtwWrite(gIdpOpEventHandle, &WFP_IPSEC_DOSP_DISABLE_EVENT, 0LL, 0, 0LL);
  }
}
