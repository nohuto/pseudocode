/*
 * XREFs of ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 * Callees:
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z
 *     ?GetStars@RatingValue@@QEBAIXZ
 *     __security_check_cookie
 *     ImageList_Draw
 */

void __fastcall CRatingsControl::_DrawEditStars(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        char a5)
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
      v13 = &unk_18068F274;
      v14 = 5;
      do
      {
        if ( *((_DWORD *)this + 63) >= *v13 )
        {
          break;
        }
        --v14;
        --v13;
      }
      while ( v14 );
      Stars = RatingValue::GetStars(a3);
      v16 = *(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
      if ( i >= v17 )
      {
        v18 = *(_DWORD *)((i < Stars ? 0xC : 0) + v16 + 12);
      }
      else
      {
        v18 = *(_DWORD *)((i < Stars ? 4 : 0) + v16 + 16);
      }
      ImageList_Draw(*((HIMAGELIST *)this + 16), v18, hdc, v11, y.top, 0);
      v11 += v20;
    }
  }
  else
  {
    CRatingsControl::_DrawRestStars(this, hdc, a3, a4, a5);
  }
}
