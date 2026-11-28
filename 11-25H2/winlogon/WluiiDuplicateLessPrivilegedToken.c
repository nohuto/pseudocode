/*
 * XREFs of WluiiDuplicateLessPrivilegedToken @ 0x1400648DC
 * Callers:
 *     WluiStartup @ 0x14001A640 (WluiStartup.c)
 * Callees:
 *     WluiiReleaseLessPrivilegedToken @ 0x14001AD78 (WluiiReleaseLessPrivilegedToken.c)
 */

BOOL __fastcall WluiiDuplicateLessPrivilegedToken(HANDLE hExistingToken)
{
  WluiiReleaseLessPrivilegedToken();
  return DuplicateTokenEx(hExistingToken, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &phNewToken);
}
