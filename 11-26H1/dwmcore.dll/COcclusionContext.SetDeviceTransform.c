/*
 * XREFs of ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateDeviceTransform@COcclusionContext@@QEBAJAEBVCMILMatrix@@@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??9CMILMatrix@@QEBA_NAEBV0@@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ceilf_0
 *     floorf_0
 */

__int64 __fastcall COcclusionContext::SetDeviceTransform(COcclusionContext *this, const struct CMILMatrix *a2)
{
  char v2; // r10
  const struct CMILMatrix *v3; // r15
  unsigned int v5; // edi
  unsigned __int32 v6; // xmm7_4
  __int64 v7; // rbx
  const struct D2D_RECT_F *v8; // rdx
  float v9; // xmm6_4
  float v10; // xmm1_4
  float v11; // xmm1_4
  float v12; // xmm1_4
  struct Windows::Foundation::Numerics::float4x4 *v14; // r8
  __m128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  bool v19; // al
  char v20; // r10
  float *v21; // rcx
  __m128 v22; // xmm0
  int v23; // eax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  int v26; // eax
  __int128 v27; // xmm1
  __m128 v28; // [rsp+30h] [rbp-98h] BYREF
  __int128 v29; // [rsp+40h] [rbp-88h]
  __int128 v30; // [rsp+50h] [rbp-78h]
  __int128 v31; // [rsp+60h] [rbp-68h]
  int v32; // [rsp+70h] [rbp-58h]

  v2 = 0;
  v3 = a2;
  if ( !a2 || CMILMatrix::IsIdentity<0>((__int64)a2) )
  {
    if ( *((_BYTE *)this + 1108) != v2 )
    {
      *((_BYTE *)this + 1108) = v2;
      v2 = 1;
    }
    *((_QWORD *)this + 147) = 1065353216LL;
    v3 = 0LL;
    *(_QWORD *)((char *)this + 1116) = 1065353216LL;
    *(_QWORD *)((char *)this + 1124) = 0LL;
    *((_DWORD *)this + 283) = 0;
    *((_QWORD *)this + 142) = 1065353216LL;
    *((_QWORD *)this + 143) = 0LL;
    *((_DWORD *)this + 288) = 0;
    *(_QWORD *)((char *)this + 1156) = 1065353216LL;
    *(_QWORD *)((char *)this + 1164) = 0LL;
    *((_DWORD *)this + 293) = 0;
    *((_BYTE *)this + 1181) &= 0xE9u;
    *((_BYTE *)this + 1181) |= 0x29u;
    *((_BYTE *)this + 1180) = -86;
    *(_QWORD *)((char *)this + 1244) = 1065353216LL;
    *((_QWORD *)this + 148) = 1065353216LL;
    *((_QWORD *)this + 149) = 0LL;
    *((_DWORD *)this + 300) = 0;
    *(_QWORD *)((char *)this + 1204) = 1065353216LL;
    *(_QWORD *)((char *)this + 1212) = 0LL;
    *((_DWORD *)this + 305) = 0;
    *((_QWORD *)this + 153) = 1065353216LL;
    *((_QWORD *)this + 154) = 0LL;
    *((_DWORD *)this + 310) = 0;
    *((_BYTE *)this + 1249) &= 0xE9u;
    *((_BYTE *)this + 1249) |= 0x29u;
    *((_BYTE *)this + 1248) = -86;
  }
  else
  {
    if ( !CMILMatrix::Is2DAxisAlignedPreserving(v3) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0x67u, 0LL);
      return 2291662987LL;
    }
    v15 = *(__m128 *)v3;
    v16 = *((_OWORD *)v3 + 1);
    v32 = *((_DWORD *)v3 + 16);
    v28 = v15;
    v17 = *((_OWORD *)v3 + 2);
    v29 = v16;
    v18 = *((_OWORD *)v3 + 3);
    v30 = v17;
    v31 = v18;
    v19 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v28, &v28, v14);
    LOWORD(v32) = v32 & 0xC003;
    if ( !v19 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980007, 0x62u, 0LL);
      return 2291662855LL;
    }
    v21 = (float *)((char *)this + 1116);
    if ( *((_BYTE *)this + 1108) == v20 || CMILMatrix::operator!=(v21, (float *)v3) )
    {
      v2 = 1;
    }
    *(_OWORD *)v21 = *(_OWORD *)v3;
    *((_OWORD *)v21 + 1) = *((_OWORD *)v3 + 1);
    *((_OWORD *)v21 + 2) = *((_OWORD *)v3 + 2);
    v22 = v28;
    *((_OWORD *)v21 + 3) = *((_OWORD *)v3 + 3);
    v23 = *((_DWORD *)v3 + 16);
    v24 = v29;
    *((__m128 *)this + 74) = v22;
    *((_DWORD *)v21 + 16) = v23;
    v25 = v30;
    v26 = v32;
    *((_OWORD *)this + 75) = v24;
    *((_BYTE *)this + 1108) = 1;
    v27 = v31;
    *((_OWORD *)this + 76) = v25;
    *((_OWORD *)this + 77) = v27;
    *((_DWORD *)this + 312) = v26;
  }
  if ( !v2 )
  {
    return 0LL;
  }
  v5 = 0;
  if ( *((_DWORD *)this + 148) )
  {
    v6 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    do
    {
      v7 = *((_QWORD *)this + 71) + 48LL * v5;
      v8 = (const struct D2D_RECT_F *)(v7 + 32);
      if ( v3 )
      {
        CMILMatrix::Transform2DBoundsHelper<0>((__int64)v3, v8, (float *)(*((_QWORD *)this + 71) + 48LL * v5));
        v9 = *(float *)(v7 + 12);
      }
      else
      {
        v9 = *(float *)(v7 + 44);
        *(FLOAT *)v7 = v8->left;
        *(_DWORD *)(v7 + 4) = *(_DWORD *)(v7 + 36);
        *(_DWORD *)(v7 + 8) = *(_DWORD *)(v7 + 40);
      }
      v10 = *(float *)v7;
      if ( COERCE_FLOAT(*(_DWORD *)v7 & v6) < 8388608.0 )
      {
        v10 = (float)(int)ceilf_0(*(float *)v7);
      }
      *(float *)v7 = v10;
      v11 = *(float *)(v7 + 4);
      if ( COERCE_FLOAT(LODWORD(v11) & v6) < 8388608.0 )
      {
        v11 = (float)(int)ceilf_0(*(float *)(v7 + 4));
      }
      *(float *)(v7 + 4) = v11;
      v12 = *(float *)(v7 + 8);
      if ( COERCE_FLOAT(LODWORD(v12) & v6) < 8388608.0 )
      {
        v12 = (float)(int)floorf_0(*(float *)(v7 + 8));
      }
      *(float *)(v7 + 8) = v12;
      if ( COERCE_FLOAT(LODWORD(v9) & v6) < 8388608.0 )
      {
        v9 = (float)(int)floorf_0(v9);
      }
      ++v5;
      *(float *)(v7 + 12) = v9;
    }
    while ( v5 < *((_DWORD *)this + 148) );
  }
  return 0LL;
}
