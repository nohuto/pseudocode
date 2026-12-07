/*
 * XREFs of NtUserEnsureDpiDepSysMetCacheForPlateau
 * Callers:
 *     <none>
 * Callees:
 *     _EnsureDpiDepSysMetCacheForPlateau
 */

LOGICAL NtUserEnsureDpiDepSysMetCacheForPlateau(ULONG Dpi)
{
  __int64 v2; // rdx
  LOGICAL v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = EnsureDpiDepSysMetCacheForPlateau(Dpi, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
