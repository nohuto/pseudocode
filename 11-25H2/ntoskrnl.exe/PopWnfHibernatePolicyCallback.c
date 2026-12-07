/*
 * XREFs of PopWnfHibernatePolicyCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireTransitionLock
 *     PopHibernateEvaluation
 *     PopQueryHiberPersistedRegValue
 *     PopReleasePolicyLock
 *     PopReleaseTransitionLock
 *     PopTraceHibernatePolicyUpdate
 */

__int64 PopWnfHibernatePolicyCallback()
{
  int HiberPersistedRegValue; // edi
  unsigned int v1; // ebx
  __int64 v2; // rdx
  bool v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5[5]; // [rsp+24h] [rbp-14h] BYREF

  v5[0] = 0;
  v4 = 0;
  HiberPersistedRegValue = PopQueryHiberPersistedRegValue(3, v5);
  if ( HiberPersistedRegValue >= 0 )
  {
    PopAcquireTransitionLock(2);
    PopAcquirePolicyLock();
    v1 = v5[0];
    PopAllowHibernateReg = v5[0];
    HiberPersistedRegValue = PopHibernateEvaluation(1, 1, &v4);
    PopReleasePolicyLock();
    PopReleaseTransitionLock(2);
    LOBYTE(v2) = v4;
    PopTraceHibernatePolicyUpdate(v1, v2);
  }
  return (unsigned int)HiberPersistedRegValue;
}
