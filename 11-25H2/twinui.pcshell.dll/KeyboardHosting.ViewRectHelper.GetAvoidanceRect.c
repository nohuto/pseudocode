/*
 * XREFs of ?GetAvoidanceRect@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@URect@Foundation@Windows@@0@Z
 * Callers:
 *     ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 * Callees:
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?ValidateRect@ViewRectHelper@KeyboardHosting@@CAXPEAURect@Foundation@Windows@@@Z
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetAvoidanceRect(__int64 a1, __int64 a2, __int64 a3)
{
  float v6; // xmm3_4
  const struct Windows::Foundation::Rect *v7; // rdx
  float v8; // xmm0_4
  const struct Windows::Foundation::Rect *v10; // rdx
  float *v11; // r8
  float *v12; // r9
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  int v16; // eax
  float v17; // xmm2_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  __int128 v21; // [rsp+20h] [rbp-28h]

  KeyboardHosting::ViewRectHelper::ValidateRect((struct Windows::Foundation::Rect *)a2);
  KeyboardHosting::ViewRectHelper::ValidateRect((struct Windows::Foundation::Rect *)a3);
  v6 = *(float *)a2;
  *(_OWORD *)a1 = 0LL;
  if ( v6 == 0.0
    && *(float *)(a2 + 4) == 0.0
    && *(float *)(a2 + 8) == 0.0
    && (v7 = (const struct Windows::Foundation::Rect *)(a2 + 12), *(float *)(a2 + 12) == 0.0)
    || KeyboardHosting::IsRectNull((KeyboardHosting *)a3, (const struct Windows::Foundation::Rect *)(a2 + 12)) )
  {
    if ( KeyboardHosting::IsRectNull((KeyboardHosting *)a2, v7) )
    {
      if ( KeyboardHosting::IsRectNull((KeyboardHosting *)a3, v10) )
      {
        return a1;
      }
      v17 = *(float *)a3;
      v18 = *(float *)(a3 + 4);
      v19 = *(float *)(a3 + 8);
      v20 = *(float *)(a3 + 12);
      *(_DWORD *)a1 = (int)*(float *)a3;
      *(_DWORD *)(a1 + 4) = (int)v18;
      *(_DWORD *)(a1 + 8) = (int)(float)(v17 + v19);
      v16 = (int)(float)(v18 + v20);
    }
    else
    {
      v13 = *v12;
      v14 = *v11;
      v15 = *(float *)v10;
      *(_DWORD *)a1 = (int)v6;
      *(_DWORD *)(a1 + 4) = (int)v13;
      *(_DWORD *)(a1 + 8) = (int)(float)(v6 + v14);
      v16 = (int)(float)(v13 + v15);
    }
    *(_DWORD *)(a1 + 12) = v16;
  }
  else
  {
    v8 = *(float *)(a2 + 4);
    DWORD1(v21) = (int)v8;
    LODWORD(v21) = (int)v6;
    HIDWORD(v21) = (int)(float)(v8 + *(float *)(a2 + 12));
    DWORD2(v21) = (int)(float)(v6 + *(float *)(a2 + 8));
    *(_OWORD *)a1 = v21;
  }
  return a1;
}
