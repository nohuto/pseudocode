/*
 * XREFs of EtwpTimeProfileStart
 * Callers:
 *     EtwpEnableKernelTrace
 *     EtwTimeProfileReset
 * Callees:
 *     KeInitializeProfileCallback
 *     KeSetIntervalProfile
 *     KeStartProfile
 */

__int64 EtwpTimeProfileStart()
{
  KeSetIntervalProfile(EtwpProfileInterval, 0);
  KeInitializeProfileCallback(EtwpProfileObject, (__int64)EtwpProfileInterrupt, 0LL, 0);
  return KeStartProfile((ULONG_PTR)EtwpProfileObject);
}
