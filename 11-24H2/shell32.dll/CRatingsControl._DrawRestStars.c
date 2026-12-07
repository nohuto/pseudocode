/*
 * XREFs of ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 * Callees:
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z
 *     ?GetStars@RatingValue@@QEBAIXZ
 *     __security_check_cookie
 *     ImageList_Draw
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
  unsigned int v13; // r12d
  unsigned int v14; // r13d
  unsigned int v15; // esi
  unsigned int v16; // eax
  __int64 v17; // rdx
  int v18; // esi
  unsigned int Stars; // eax
  int v20; // edx
  __int64 y; // [rsp+20h] [rbp-30h]
  __int64 fStyle; // [rsp+28h] [rbp-28h]
  int x; // [rsp+30h] [rbp-20h] BYREF
  int v24; // [rsp+34h] [rbp-1Ch] BYREF
  struct tagRECT v25; // [rsp+38h] [rbp-18h] BYREF

  v6 = *((_QWORD *)this + 18);
  v25 = *a4;
  v9 = 0;
  v10 = *((_DWORD *)this + 58);
  v11 = *(_DWORD *)(v6 + 12);
  LODWORD(v6) = *(_DWORD *)(v6 + 8);
  x = 0;
  v24 = 0;
  AdjustRectForPropCtrlFlags(v10, v6, v11, &v25);
  v12 = *(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
  v13 = *(_DWORD *)(((a5 & 2) != 0 ? 0x10 : 0) + v12 + 4);
  v14 = *(_DWORD *)(((a5 & 2) != 0 ? 0xC : 0) + v12);
  CRatingsControl::_SetDrawIncr(this, &x, &v24, &v25, hdc);
  if ( (*((_DWORD *)this + 58) & 0x200) == 0 || (GetLayout(hdc) & 1) != 0 )
  {
    v18 = x;
    do
    {
      Stars = RatingValue::GetStars(a3);
      v20 = v13;
      if ( v9 >= Stars )
      {
        v20 = v14;
      }
      ImageList_Draw(*((HIMAGELIST *)this + 16), v20, hdc, v18, v25.top, 1u);
      v18 += v24;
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
      {
        v17 = v14;
      }
      LODWORD(fStyle) = 1;
      LODWORD(y) = v25.top;
      ImageList_MirroredDraw(*((_QWORD *)this + 17), v17, (__int64)hdc, v15, y, fStyle);
      v15 += v24;
      ++v9;
    }
    while ( v9 < 5 );
  }
}
