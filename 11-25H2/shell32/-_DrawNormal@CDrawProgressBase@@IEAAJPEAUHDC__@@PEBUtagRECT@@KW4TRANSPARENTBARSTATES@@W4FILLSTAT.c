/*
 * XREFs of ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18013C0A4
 * Callers:
 *     ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18013BF60 (-WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180415E20 (-WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z @ 0x18013C1F4 (-_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z.c)
 *     ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x18013C370 (-_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

int __fastcall CDrawProgressBase::_DrawNormal(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        unsigned int a4,
        enum TRANSPARENTBARSTATES a5,
        enum FILLSTATES a6,
        unsigned int a7,
        unsigned int a8)
{
  int result; // eax
  unsigned int v12; // ecx
  __m128i v13; // xmm0
  int v14; // r10d
  struct tagRECT v15; // [rsp+30h] [rbp-59h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-49h] BYREF
  tagTEXTMETRICW tm; // [rsp+50h] [rbp-39h] BYREF

  rc = *a3;
  memset(&tm, 0, sizeof(tm));
  GetTextMetricsW(a2, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = rc.top + tm.tmHeight;
  result = CDrawProgressBase::_DrawBorder(this, a2, &rc, a4, a5);
  if ( result >= 0 )
  {
    InflateRect(&rc, -1, -1);
    v12 = a7;
    v13 = _mm_srli_si128((__m128i)rc, 8);
    if ( a7 <= a8 )
      v12 = a8;
    v14 = _mm_cvtsi128_si32(v13);
    v15 = rc;
    v15.right = v14 - (v14 - _mm_cvtsi128_si32((__m128i)rc)) * (100 - 100 * a7 / v12) / 0x64;
    return CDrawProgressBase::_FillRectColor(this, a2, &rc, &v15, a4, a6);
  }
  return result;
}
