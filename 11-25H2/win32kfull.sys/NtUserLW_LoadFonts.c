/*
 * XREFs of NtUserLW_LoadFonts
 * Callers:
 *     <none>
 * Callees:
 *     xxxLW_LoadFonts
 */

LOGICAL NtUserLW_LoadFonts(LOGICAL Remote)
{
  __int64 v2; // rdx
  LOGICAL Fonts; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  Fonts = xxxLW_LoadFonts(Remote, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return Fonts;
}
