/*
 * XREFs of BgkpDisableConsole
 * Callers:
 *     BgkDestroy
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     ExWaitForRundownProtectionRelease
 */

__int64 BgkpDisableConsole()
{
  ExWaitForRundownProtectionRelease(&stru_140E0AA20);
  return _InterlockedExchange64((volatile __int64 *)&stru_140E0AA20, 1LL);
}
