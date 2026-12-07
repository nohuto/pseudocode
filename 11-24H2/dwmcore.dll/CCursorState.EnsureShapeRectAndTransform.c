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
  int *v5; // rcx
  int v6; // eax
  float v7; // xmm1_4
  int v8; // eax
  float v9; // xmm1_4
  __int64 v10; // r9
  float v11; // xmm2_4
  __int64 v12; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v13; // r8
  const char *v14; // r9
  _DWORD *v15; // rax
  __int32 v16; // xmm5_4
  int v17; // xmm4_4
  int v18; // xmm3_4
  int v19; // xmm2_4
  int v20; // xmm1_4
  struct D2D_RECT_F v21; // [rsp+20h] [rbp-79h] BYREF
  _DWORD v22[4]; // [rsp+30h] [rbp-69h] BYREF
  __int128 v23; // [rsp+40h] [rbp-59h] BYREF
  __int128 v24; // [rsp+50h] [rbp-49h]
  __int128 v25; // [rsp+60h] [rbp-39h]
  int v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+74h] [rbp-25h]
  int v28; // [rsp+78h] [rbp-21h]
  int v29; // [rsp+7Ch] [rbp-1Dh]
  int v30; // [rsp+80h] [rbp-19h]
  __m128 v31[4]; // [rsp+90h] [rbp-9h] BYREF
  int v32; // [rsp+D0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v34; // [rsp+100h] [rbp+67h] BYREF
  int v35; // [rsp+104h] [rbp+6Bh]

  if ( !*((_BYTE *)this + 123) || a2 )
  {
    v3 = *((_QWORD *)this + 23);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 16) + 120LL;
      v30 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v34);
      v21.left = 0.0;
      v21.top = 0.0;
      v21.right = (float)v34;
      v21.bottom = (float)v35;
      if ( *((_BYTE *)this + 122) )
      {
        v21.right = (float)v34 + 6.0;
        v21.bottom = (float)v35 + 6.0;
      }
      v5 = (int *)*((_QWORD *)this + 23);
      v6 = *v5;
      v28 = 0;
      v24 = _xmm;
      v23 = _xmm;
      v7 = (float)v6;
      v8 = v5[1];
      v29 = 1065353216;
      LOBYTE(v30) = -88;
      v25 = _xmm;
      BYTE1(v30) = BYTE1(v30) & 0xC0 | 0x29;
      v26 = LODWORD(v7) ^ _xmm;
      v9 = 1.0 / *((float *)this + 44);
      v27 = COERCE_UNSIGNED_INT((float)v8) ^ _xmm;
      CMILMatrix::Scale((CMILMatrix *)&v23, v9, v9, 1.0);
      v11 = *((float *)this + 50);
      if ( COERCE_FLOAT(LODWORD(v11) & _xmm) >= 0.0000011920929 )
      {
        v22[0] = 0;
        v22[1] = 0;
        v32 = 0;
        v22[2] = 1065353216;
        CMILMatrix::SetRotation((CMILMatrix *)v31, (const struct Windows::Foundation::Numerics::float3 *)v22, v11, v10);
        CMILMatrix::Multiply((__m128 *)&v23, v31);
      }
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v23, &v21, (float *)this + 34);
      CMILMatrix::Translate((CMILMatrix *)&v23, *((float *)this + 55), *((float *)this + 56));
      if ( !CMILMatrix::Invert((CMILMatrix *)&v23, v12, v13) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          385LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          v14);
      }
      v15 = (_DWORD *)((char *)this + 152);
      v16 = DWORD1(v23);
      v17 = v24;
      v18 = DWORD1(v24);
      v19 = v26;
      v20 = v27;
      *((_DWORD *)this + 38) = v23;
    }
    else
    {
      v18 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v15 = (_DWORD *)((char *)this + 152);
      *((_QWORD *)this + 18) = 0LL;
      v20 = 0;
      *((_QWORD *)this + 17) = 0LL;
      v19 = 0;
      *((_DWORD *)this + 38) = 1065353216;
      v17 = 0;
      v16 = 0;
    }
    v15[1] = v16;
    v15[2] = v17;
    v15[3] = v18;
    v15[4] = v19;
    v15[5] = v20;
    *((_BYTE *)this + 123) = 1;
  }
}
