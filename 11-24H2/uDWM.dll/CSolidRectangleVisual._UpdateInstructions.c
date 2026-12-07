/*
 * XREFs of ?_UpdateInstructions@CSolidRectangleVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CSolidRectangleVisual@@UEAAJXZ
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetRect@CSolidRectangleInstruction@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetSolidFill@CSolidRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CSolidRectangleVisual::_UpdateInstructions(CSolidRectangleVisual *this)
{
  struct CRenderDataInstruction *v1; // rdi
  __m128i v2; // xmm1
  float v4; // xmm0_4
  __m128i v5; // xmm0
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  struct _D3DCOLORVALUE *v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  float v13[6]; // [rsp+30h] [rbp-18h] BYREF
  struct CRenderDataInstruction *v14; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = _mm_cvtsi32_si128(*((_DWORD *)this + 62));
  v4 = (float)*((int *)this + 60);
  v14 = 0LL;
  v13[0] = v4;
  v5 = _mm_cvtsi32_si128(*((_DWORD *)this + 61));
  LODWORD(v13[2]) = _mm_cvtepi32_ps(v2).m128_u32[0];
  *(float *)v2.m128i_i32 = (float)*((int *)this + 63);
  LODWORD(v13[1]) = _mm_cvtepi32_ps(v5).m128_u32[0];
  v13[3] = *(float *)v2.m128i_i32;
  v6 = CRenderDataVisual::ClearInstructions(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x3Cu, 0LL);
  }
  else
  {
    v8 = CSolidRectangleInstruction::Create(&v14);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3Du, 0LL);
      v1 = v14;
    }
    else
    {
      v1 = v14;
      CSolidRectangleInstruction::SetRect((__int64)v14, v13);
      v10 = CSolidRectangleInstruction::SetSolidFill(v9, (const struct _D3DCOLORVALUE *)this + 16);
      v7 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x3Fu, 0LL);
      }
      else
      {
        v11 = CRenderDataVisual::AddInstruction(this, v1);
        v7 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x40u, 0LL);
        }
      }
    }
  }
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v7;
}
