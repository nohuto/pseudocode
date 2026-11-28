/*
 * XREFs of ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x180416204
 * Callers:
 *     ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180415E20 (-WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z @ 0x18013C1F4 (-_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z.c)
 *     ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x18013C370 (-_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawProgressBase::_DrawMarquee(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        COLORREF a4,
        enum FILLSTATES a5,
        unsigned int a6,
        int a7)
{
  int v10; // ebx
  LONG left; // r10d
  unsigned int v13; // r8d
  unsigned int v14; // edi
  unsigned int v15; // r9d
  int v16; // eax
  struct tagRECT v18; // [rsp+30h] [rbp-61h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-51h] BYREF
  tagTEXTMETRICW tm; // [rsp+50h] [rbp-41h] BYREF

  rc = *a3;
  memset(&tm, 0, sizeof(tm));
  GetTextMetricsW(a2, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = rc.top + tm.tmHeight;
  v10 = CDrawProgressBase::_DrawBorder(this, a2, &rc, a4, 1);
  if ( v10 >= 0 )
  {
    InflateRect(&rc, -1, -1);
    if ( a7 )
      return (unsigned int)CDrawProgressBase::_FillRectColor(this, a2, &rc, &rc, a4, a5);
    left = rc.left;
    v13 = (unsigned int)(rc.right - rc.left) >> 3;
    v14 = a6 % (rc.right - rc.left);
    v15 = v14 - v13;
    if ( v14 >= v13 )
      goto LABEL_8;
    if ( a6 > rc.right - rc.left )
    {
      v18 = rc;
      v18.left = rc.right + a6 % (rc.right - rc.left) - v13;
      v16 = CDrawProgressBase::_FillRectColor(this, a2, &rc, &v18, a4, a5);
      left = rc.left;
      v10 = v16;
    }
    v15 = 0;
    if ( v10 >= 0 )
    {
LABEL_8:
      v18 = rc;
      v18.left = v15 + rc.left;
      v18.right = v14 + left;
      return (unsigned int)CDrawProgressBase::_FillRectColor(this, a2, &rc, &v18, a4, a5);
    }
  }
  return (unsigned int)v10;
}
