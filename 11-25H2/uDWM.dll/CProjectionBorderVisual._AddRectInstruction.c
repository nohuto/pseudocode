/*
 * XREFs of ?_AddRectInstruction@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@AEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?_AddBorderInstructions@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@IAEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetRect@CSolidRectangleInstruction@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetSolidFill@CSolidRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CProjectionBorderVisual::_AddRectInstruction(
        CProjectionBorderVisual *this,
        const struct tagRECT *a2,
        const struct _D3DCOLORVALUE *a3)
{
  __m128i v3; // xmm0
  __m128i v5; // xmm1
  __m128i v7; // xmm0
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx
  struct _D3DCOLORVALUE *v10; // rcx
  signed __int32 v11; // eax
  struct CRenderDataInstruction *v12; // rcx
  signed __int32 v13; // eax
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF
  CBaseObject *v16; // [rsp+58h] [rbp+10h] BYREF

  v3 = _mm_cvtsi32_si128(a2->left);
  v5 = _mm_cvtsi32_si128(a2->right);
  v16 = 0LL;
  LODWORD(v15) = _mm_cvtepi32_ps(v3).m128_u32[0];
  v7 = _mm_cvtsi32_si128(a2->top);
  DWORD2(v15) = _mm_cvtepi32_ps(v5).m128_u32[0];
  *(float *)v5.m128i_i32 = (float)a2->bottom;
  DWORD1(v15) = _mm_cvtepi32_ps(v7).m128_u32[0];
  HIDWORD(v15) = v5.m128i_i32[0];
  v8 = CSolidRectangleInstruction::Create(&v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x37u, 0LL);
  }
  else
  {
    CSolidRectangleInstruction::SetRect((__int64)v16, &v15);
    v11 = CSolidRectangleInstruction::SetSolidFill(v10, a3);
    v9 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x39u, 0LL);
    }
    else
    {
      v13 = CRenderDataVisual::AddInstruction(this, v12);
      v9 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x3Au, 0LL);
      }
    }
  }
  if ( v16 )
  {
    CBaseObject::Release(v16);
  }
  return v9;
}
