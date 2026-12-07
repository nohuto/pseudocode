/*
 * XREFs of NtUserRealizePalette
 * Callers:
 *     <none>
 * Callees:
 *     xxxRealizePalette
 */

ULONG NtUserRealizePalette(HDC hdc)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(hdc) = xxxRealizePalette((Gre::Base *)hdc);
  UserSessionSwitchLeaveCrit(v3, v2);
  return (unsigned int)hdc;
}
