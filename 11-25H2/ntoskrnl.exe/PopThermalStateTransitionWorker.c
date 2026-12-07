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
  __int64 v2; // rdx
  __int64 v3; // r8
  int v5[4]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

  v0 = 0;
  memset(v6, 0, sizeof(v6));
  v1 = 2;
  while ( 1 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
    if ( !(_BYTE)word_140F0BEF1 && (!byte_140F0BEF3 || byte_140F0BEF4 == (_BYTE)word_140F0BEF1) )
    {
      break;
    }
    if ( !byte_140F0BEF0 )
    {
      break;
    }
    if ( (_BYTE)word_140F0BEF1 )
    {
      if ( !HIBYTE(word_140F0BEF1) )
      {
        v0 = 3;
        HIBYTE(word_140F0BEF1) = 1;
        v1 = 2;
      }
      LOBYTE(word_140F0BEF1) = 0;
    }
    if ( byte_140F0BEF3 && byte_140F0BEF4 )
    {
      v0 = 6;
      byte_140F0BEF3 = 0;
      v1 = 3;
    }
    PopReleaseRwLock(&PopThermalStateTransitionContext);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
    PopThermalStandbyEndTracking(v1, v2, v3);
    PopReleaseRwLock(&PopSystemThermalInfo);
    v5[2] = 0;
    memset((char *)v6 + 8, 0, 24);
    v5[0] = v0;
    v5[1] = -1073741820;
    *(_QWORD *)&v6[0] = 0x8000000001LL;
    PopAcquirePolicyLock();
    if ( v0 == 6 )
    {
      PopCriticalShutdownInProgress = 1;
    }
    PopExecutePowerAction((__int64)v6, 0, v5, 5, 1u);
    PopReleasePolicyLock();
  }
  PopOkayToQueueNextWorkItem((__int64)&PopThermalStateTransitionWorkItem);
  return PopReleaseRwLock(&PopThermalStateTransitionContext);
}
