/*
 * XREFs of PopThermalStateTransitionWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopExecutePowerAction
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 */

__int64 PopThermalStateTransitionWorker()
{
  int v0; // ebx
  unsigned int v1; // edi
  int v3[4]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF

  v0 = 0;
  memset(v4, 0, sizeof(v4));
  v1 = 2;
  while ( 1 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
    if ( !byte_140F0BE51 && (!byte_140F0BE53 || byte_140F0BE54 == byte_140F0BE51) )
    {
      break;
    }
    if ( !byte_140F0BE50 )
    {
      break;
    }
    if ( byte_140F0BE51 )
    {
      if ( !byte_140F0BE52 )
      {
        v0 = 3;
        byte_140F0BE52 = 1;
        v1 = 2;
      }
      byte_140F0BE51 = 0;
    }
    if ( byte_140F0BE53 && byte_140F0BE54 )
    {
      v0 = 6;
      byte_140F0BE53 = 0;
      v1 = 3;
    }
    PopReleaseRwLock((UNICODE_STRING *)&PopThermalStateTransitionContext);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
    PopThermalStandbyEndTracking(v1);
    PopReleaseRwLock((UNICODE_STRING *)&PopSystemThermalInfo);
    v3[2] = 0;
    memset((char *)v4 + 8, 0, 24);
    v3[0] = v0;
    v3[1] = -1073741820;
    *(_QWORD *)&v4[0] = 0x8000000001LL;
    PopAcquirePolicyLock();
    if ( v0 == 6 )
    {
      PopCriticalShutdownInProgress = 1;
    }
    PopExecutePowerAction((__int64)v4, 0, v3, 5, 1u);
    PopReleasePolicyLock();
  }
  PopOkayToQueueNextWorkItem((__int64)&PopThermalStateTransitionWorkItem);
  return PopReleaseRwLock((UNICODE_STRING *)&PopThermalStateTransitionContext);
}
