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
  ExWaitForRundownProtectionRelease(&stru_140E0A9B0);
  return _InterlockedExchange64((volatile __int64 *)&stru_140E0A9B0, 1LL);
}
