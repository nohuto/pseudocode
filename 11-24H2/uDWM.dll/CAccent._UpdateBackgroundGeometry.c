/*
 * XREFs of ?_UpdateBackgroundGeometry@CAccent@@IEAAJXZ
 * Callers:
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?EndTransition@CAccent@@QEAAJXZ
 * Callees:
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAccent::_UpdateBackgroundGeometry(CAccent *this)
{
  unsigned __int32 v1; // ebx
  int v2; // r8d
  unsigned int v3; // eax
  int v4; // edx
  CRenderDataVisual *v6; // rdx
  __m128i v7; // xmm0
  int v8; // eax
  float v9; // xmm0_4
  signed __int32 v10; // eax
  CRenderDataVisual *v11; // rdx
  signed __int32 updated; // eax
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = *((_DWORD *)this + 137) - *((_DWORD *)this + 135);
  v3 = 0;
  v4 = *((_DWORD *)this + 136) - *((_DWORD *)this + 134);
  *(_QWORD *)&v14 = 0LL;
  if ( v4 >= 0 )
  {
    v3 = v4;
  }
  v6 = (CRenderDataVisual *)*((_QWORD *)this + 35);
  v7 = _mm_cvtsi32_si128(v3);
  v8 = 0;
  LODWORD(v9) = _mm_cvtepi32_ps(v7).m128_u32[0];
  if ( v2 >= 0 )
  {
    v8 = v2;
  }
  *((float *)&v14 + 2) = v9 + 0.0;
  *((float *)&v14 + 3) = (float)v8 + 0.0;
  if ( v6 && (v10 = CAccent::_UpdateSolidFill(this, v6, *((_DWORD *)this + 62), &v14, 1.0), v1 = v10, v10 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x216u, 0LL);
  }
  else
  {
    v11 = (CRenderDataVisual *)*((_QWORD *)this + 36);
    if ( v11 )
    {
      updated = CAccent::_UpdateSolidFill(this, v11, *((_DWORD *)this + 66), &v14, *((D3DVALUE *)this + 82));
      v1 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x21Bu, 0LL);
      }
    }
  }
  return v1;
}
