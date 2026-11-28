/*
 * XREFs of ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180425410
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180425174 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1804252C0 (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ImageList_Draw @ 0x18014B6AC (ImageList_Draw.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801D98EC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetStars@RatingValue@@QEBAIXZ @ 0x180423D90 (-GetStars@RatingValue@@QEBAIXZ.c)
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z @ 0x1804261D8 (-_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z.c)
 */

void __fastcall CRatingsControl::_DrawRestStars(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        char a5)
{
  __int64 v6; // rdx
  unsigned int v9; // ebx
  int v10; // ecx
  int v11; // r8d
  __int64 v12; // r8
  int v13; // r12d
  int v14; // r13d
  int v15; // esi
  unsigned int v16; // eax
  int v17; // edx
  int v18; // esi
  unsigned int Stars; // eax
  int v20; // edx
  int x; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+34h] [rbp-1Ch] BYREF
  struct tagRECT y; // [rsp+38h] [rbp-18h] BYREF

  v6 = *((_QWORD *)this + 18);
  y = *a4;
  v9 = 0;
  v10 = *((_DWORD *)this + 58);
  v11 = *(_DWORD *)(v6 + 12);
  LODWORD(v6) = *(_DWORD *)(v6 + 8);
  x = 0;
  v22 = 0;
  AdjustRectForPropCtrlFlags(v10, v6, v11, &y);
  v12 = *(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
  v13 = *(_DWORD *)(((a5 & 2) != 0 ? 0x10 : 0) + v12 + 4);
  v14 = *(_DWORD *)(((a5 & 2) != 0 ? 0xC : 0) + v12);
  CRatingsControl::_SetDrawIncr(this, &x, &v22, &y, hdc);
  if ( (*((_DWORD *)this + 58) & 0x200) == 0 || (GetLayout(hdc) & 1) != 0 )
  {
    v18 = x;
    do
    {
      Stars = RatingValue::GetStars(a3);
      v20 = v13;
      if ( v9 >= Stars )
        v20 = v14;
      ImageList_Draw(*((HIMAGELIST *)this + 16), v20, hdc, v18, y.top, 1u);
      v18 += v22;
      ++v9;
    }
    while ( v9 < 5 );
  }
  else if ( *((_QWORD *)this + 17) )
  {
    v15 = x;
    do
    {
      v16 = RatingValue::GetStars(a3);
      v17 = v13;
      if ( v9 >= v16 )
        v17 = v14;
      ImageList_MirroredDraw(*((struct IImageList **)this + 17), v17, hdc, v15, y.top, 1u);
      v15 += v22;
      ++v9;
    }
    while ( v9 < 5 );
  }
}
