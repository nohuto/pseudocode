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
  float v11; // xmm2_4
  __int64 v12; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v13; // r8
  const char *v14; // r9
  int v15; // xmm0_4
  int v16; // xmm2_4
  float v17; // xmm1_4
  __int32 v18; // xmm3_4
  __int32 v19; // xmm4_4
  float v20; // xmm5_4
  struct D2D_RECT_F v21; // [rsp+20h] [rbp-69h] BYREF
  __int64 v22; // [rsp+30h] [rbp-59h] BYREF
  int v23; // [rsp+38h] [rbp-51h]
  __m128i v24; // [rsp+40h] [rbp-49h] BYREF
  __m128i si128; // [rsp+50h] [rbp-39h]
  __m128i v26; // [rsp+60h] [rbp-29h]
  int v27; // [rsp+70h] [rbp-19h]
  int v28; // [rsp+74h] [rbp-15h]
  int v29; // [rsp+78h] [rbp-11h]
  int v30; // [rsp+7Ch] [rbp-Dh]
  int v31; // [rsp+80h] [rbp-9h]
  _BYTE v32[64]; // [rsp+90h] [rbp+7h] BYREF
  int v33; // [rsp+D0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v35; // [rsp+F0h] [rbp+67h] BYREF
  int v36; // [rsp+F4h] [rbp+6Bh]

  if ( !*((_BYTE *)this + 123) || a2 )
  {
    v3 = *((_QWORD *)this + 23);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 16) + 120LL;
      v31 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v35);
      v5 = *((_BYTE *)this + 122) == 0;
      *(_QWORD *)&v21.left = 0LL;
      v21.right = (float)v35;
      v21.bottom = (float)v36;
      if ( !v5 )
      {
        v21.right = (float)v35 + 6.0;
        v21.bottom = (float)v36 + 6.0;
      }
      v6 = (int *)*((_QWORD *)this + 23);
      v7 = *v6;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v24 = _mm_load_si128((const __m128i *)&_xmm);
      v8 = (float)v7;
      v9 = v6[1];
      v29 = 0;
      v30 = 1065353216;
      LOBYTE(v31) = -88;
      v26 = _mm_load_si128((const __m128i *)&_xmm);
      BYTE1(v31) = BYTE1(v31) & 0xC0 | 0x29;
      v27 = LODWORD(v8) ^ _xmm;
      v10 = 1.0 / *((float *)this + 44);
      v28 = COERCE_UNSIGNED_INT((float)v9) ^ _xmm;
      CMILMatrix::Scale((CMILMatrix *)&v24, v10, v10, 1.0);
      v11 = *((float *)this + 50);
      if ( COERCE_FLOAT(LODWORD(v11) & _xmm) >= 0.0000011920929 )
      {
        v33 = 0;
        v22 = 0LL;
        v23 = 1065353216;
        CMILMatrix::SetRotation((CMILMatrix *)v32, (const struct Windows::Foundation::Numerics::float3 *)&v22, v11);
        CMILMatrix::Multiply((CMILMatrix *)&v24, (const struct CMILMatrix *)v32);
      }
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v24, &v21, (float *)this + 34);
      CMILMatrix::Translate((CMILMatrix *)&v24, *((float *)this + 55), *((float *)this + 56));
      if ( !CMILMatrix::Invert((CMILMatrix *)&v24, v12, v13) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          385LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          v14);
      }
      v15 = v28;
      v16 = v27;
      v17 = *(float *)&si128.m128i_i32[1];
      v18 = si128.m128i_i32[0];
      v19 = v24.m128i_i32[1];
      v20 = *(float *)v24.m128i_i32;
    }
    else
    {
      v17 = FLOAT_1_0;
      v15 = 0;
      v20 = FLOAT_1_0;
      *((_QWORD *)this + 18) = 0LL;
      *((_QWORD *)this + 17) = 0LL;
      v16 = 0;
      v18 = 0;
      v19 = 0;
    }
    *((float *)this + 38) = v20;
    *((_DWORD *)this + 39) = v19;
    *((_DWORD *)this + 40) = v18;
    *((float *)this + 41) = v17;
    *((_DWORD *)this + 42) = v16;
    *((_DWORD *)this + 43) = v15;
    *((_BYTE *)this + 123) = 1;
  }
}
