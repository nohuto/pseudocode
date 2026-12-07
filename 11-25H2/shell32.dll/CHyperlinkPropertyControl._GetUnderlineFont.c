/*
 * XREFs of ?_GetUnderlineFont@CHyperlinkPropertyControl@@AEAAPEAUHFONT__@@PEAU2@@Z
 * Callers:
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

HFONT __fastcall CHyperlinkPropertyControl::_GetUnderlineFont(CHyperlinkPropertyControl *this, HFONT a2)
{
  __int64 v3; // rbx
  LOGFONTW pv; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0LL;
  memset_0(&pv, 0, sizeof(pv));
  if ( a2 && GetObjectW(a2, 92, &pv) )
  {
    pv.lfUnderline = 1;
    return CreateFontIndirectW(&pv);
  }
  return (HFONT)v3;
}
