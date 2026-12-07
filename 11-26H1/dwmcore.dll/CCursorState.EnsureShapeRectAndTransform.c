/*
 * XREFs of ?EnsureShapeRectAndTransform@CCursorState@@AEAAX_N@Z
 * Callers:
 *     ?EnsureCompositionResources@CCursorState@@QEAAXXZ
 *     ?ProcessStateChanges@CCursorState@@QEAA_N_K@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?SetRotation@CMILMatrix@@QEAAXAEBUfloat3@Numerics@Foundation@Windows@@M@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCursorState::EnsureShapeRectAndTransform(CCursorState *this, char a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  bool v5; // zf
  int *v6; // rcx
  int v7; // eax
  float v8; // xmm1_4
  int v9; // eax
  float v10; // xmm1_4
  __int64 v11; // r9
  float v12; // xmm2_4
  __int64 v13; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v14; // r8
  const char *v15; // r9
  int v16; // xmm0_4
  int v17; // xmm2_4
  float v18; // xmm1_4
  __int32 v19; // xmm3_4
  __int32 v20; // xmm4_4
  float v21; // xmm5_4
  struct D2D_RECT_F v22; // [rsp+20h] [rbp-69h] BYREF
  __int64 v23; // [rsp+30h] [rbp-59h] BYREF
  int v24; // [rsp+38h] [rbp-51h]
  __m128i v25; // [rsp+40h] [rbp-49h] BYREF
  __m128i si128; // [rsp+50h] [rbp-39h]
  __m128i v27; // [rsp+60h] [rbp-29h]
  int v28; // [rsp+70h] [rbp-19h]
  int v29; // [rsp+74h] [rbp-15h]
  int v30; // [rsp+78h] [rbp-11h]
  int v31; // [rsp+7Ch] [rbp-Dh]
  int v32; // [rsp+80h] [rbp-9h]
  _BYTE v33[64]; // [rsp+90h] [rbp+7h] BYREF
  int v34; // [rsp+D0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v36; // [rsp+F0h] [rbp+67h] BYREF
  int v37; // [rsp+F4h] [rbp+6Bh]

  if ( !*((_BYTE *)this + 123) || a2 )
  {
    v3 = *((_QWORD *)this + 23);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 16) + 120LL;
      v32 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v36);
      v5 = *((_BYTE *)this + 122) == 0;
      *(_QWORD *)&v22.left = 0LL;
      v22.right = (float)v36;
      v22.bottom = (float)v37;
      if ( !v5 )
      {
        v22.right = (float)v36 + 6.0;
        v22.bottom = (float)v37 + 6.0;
      }
      v6 = (int *)*((_QWORD *)this + 23);
      v7 = *v6;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v25 = _mm_load_si128((const __m128i *)&_xmm);
      v8 = (float)v7;
      v9 = v6[1];
      v30 = 0;
      v31 = 1065353216;
      LOBYTE(v32) = -88;
      v27 = _mm_load_si128((const __m128i *)&_xmm);
      BYTE1(v32) = BYTE1(v32) & 0xC0 | 0x29;
      v28 = LODWORD(v8) ^ _xmm;
      v10 = 1.0 / *((float *)this + 44);
      v29 = COERCE_UNSIGNED_INT((float)v9) ^ _xmm;
      CMILMatrix::Scale((CMILMatrix *)&v25, v10, v10, 1.0);
      v12 = *((float *)this + 50);
      if ( COERCE_FLOAT(LODWORD(v12) & _xmm) >= 0.0000011920929 )
      {
        v34 = 0;
        v23 = 0LL;
        v24 = 1065353216;
        CMILMatrix::SetRotation((CMILMatrix *)v33, (const struct Windows::Foundation::Numerics::float3 *)&v23, v12, v11);
        CMILMatrix::Multiply((CMILMatrix *)&v25, (const struct CMILMatrix *)v33);
      }
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v25, &v22, (float *)this + 34);
      CMILMatrix::Translate((CMILMatrix *)&v25, *((float *)this + 55), *((float *)this + 56));
      if ( !CMILMatrix::Invert((CMILMatrix *)&v25, v13, v14) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          385LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          v15);
      }
      v16 = v29;
      v17 = v28;
      v18 = *(float *)&si128.m128i_i32[1];
      v19 = si128.m128i_i32[0];
      v20 = v25.m128i_i32[1];
      v21 = *(float *)v25.m128i_i32;
    }
    else
    {
      v18 = FLOAT_1_0;
      v16 = 0;
      v21 = FLOAT_1_0;
      *((_QWORD *)this + 18) = 0LL;
      *((_QWORD *)this + 17) = 0LL;
      v17 = 0;
      v19 = 0;
      v20 = 0;
    }
    *((float *)this + 38) = v21;
    *((_DWORD *)this + 39) = v20;
    *((_DWORD *)this + 40) = v19;
    *((float *)this + 41) = v18;
    *((_DWORD *)this + 42) = v17;
    *((_DWORD *)this + 43) = v16;
    *((_BYTE *)this + 123) = 1;
  }
}
