/*
 * XREFs of ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1804252C0
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180425174 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ImageList_Draw @ 0x18014B6AC (ImageList_Draw.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801D98EC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetStars@RatingValue@@QEBAIXZ @ 0x180423D90 (-GetStars@RatingValue@@QEBAIXZ.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180425410 (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z @ 0x1804261D8 (-_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z.c)
 */

void __fastcall CRatingsControl::_DrawEditStars(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        int a5)
{
  int v5; // r10d
  struct tagRECT v9; // xmm0
  __int64 v10; // rdx
  int v11; // r14d
  unsigned int i; // edi
  _DWORD *v13; // rax
  int v14; // r8d
  unsigned int Stars; // eax
  __int64 v16; // rdx
  unsigned int v17; // r8d
  int v18; // edx
  int x; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+34h] [rbp-44h] BYREF
  struct tagRECT y; // [rsp+38h] [rbp-40h] BYREF

  v5 = *((_DWORD *)this + 58);
  if ( (a5 & 6) != 0 && (v5 & 2) == 0 )
  {
    v9 = *a4;
    v10 = *((_QWORD *)this + 18);
    x = 0;
    v20 = 0;
    y = v9;
    AdjustRectForPropCtrlFlags(v5, *(_DWORD *)(v10 + 8), *(_DWORD *)(v10 + 12), &y);
    CRatingsControl::_SetDrawIncr(this, &x, &v20, &y, hdc);
    v11 = x;
    for ( i = 0; i < 5; ++i )
    {
      v13 = &unk_1806A78EC;
      v14 = 5;
      do
      {
        if ( *((_DWORD *)this + 63) >= *v13 )
          break;
        --v14;
        --v13;
      }
      while ( v14 );
      Stars = RatingValue::GetStars(a3);
      v16 = *(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
      if ( i >= v17 )
        v18 = *(_DWORD *)((i < Stars ? 0xC : 0) + v16 + 12);
      else
        v18 = *(_DWORD *)((i < Stars ? 4 : 0) + v16 + 16);
      ImageList_Draw(*((HIMAGELIST *)this + 16), v18, hdc, v11, y.top, 0);
      v11 += v20;
    }
  }
  else
  {
    CRatingsControl::_DrawRestStars(this, hdc, a3, a4, a5);
  }
}
