/*
 * XREFs of ?BlendLayeredWindow@@YAHPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@12E@Z @ 0x180561010
 * Callers:
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x180561244 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 *     ?_DoPreFade@CFadeTask@@AEAAXXZ @ 0x180561378 (-_DoPreFade@CFadeTask@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

BOOL __fastcall BlendLayeredWindow(
        HWND a1,
        HDC a2,
        struct tagPOINT *a3,
        struct tagSIZE *a4,
        HDC hdcSrc,
        POINT *pptSrc,
        BYTE a7)
{
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-18h] BYREF

  *(_WORD *)&pblend.BlendOp = 0;
  pblend.SourceConstantAlpha = a7;
  pblend.AlphaFormat = 0;
  return UpdateLayeredWindow(a1, a2, a3, a4, hdcSrc, pptSrc, 0, &pblend, 2u);
}
