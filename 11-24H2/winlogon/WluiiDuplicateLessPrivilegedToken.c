/*
 * XREFs of WluiiDuplicateLessPrivilegedToken @ 0x14006465C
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
