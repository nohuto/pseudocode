/*
 * XREFs of CmpWaitForHiveLoadUnloadRundownRelease
 * Callers:
 *     CmShutdownSystem1
 * Callees:
 *     ExWaitForRundownProtectionRelease
 */

__int64 CmpWaitForHiveLoadUnloadRundownRelease()
{
  ExWaitForRundownProtectionRelease(&CmpHiveLoadUnloadRundown);
  return _InterlockedExchange64((volatile __int64 *)&CmpHiveLoadUnloadRundown, 1LL);
}
