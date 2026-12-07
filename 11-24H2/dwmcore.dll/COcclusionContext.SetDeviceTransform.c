/*
 * XREFs of ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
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

__int64 __fastcall COcclusionContext::SetDeviceTransform(
        COcclusionContext *this,
        const struct CMILMatrix *a2,
        __int64 a3,
        __int64 a4)
{
  const struct CMILMatrix *v4; // rbp
  char v6; // al
  char v7; // al
  unsigned int i; // r14d
  __int64 v9; // rbx
  const struct D2D_RECT_F *v10; // rdx
  float v11; // xmm8_4
  float v12; // xmm1_4
  float v13; // xmm1_4
  float v14; // xmm1_4
  CMILMatrix *v16; // rcx
  struct Windows::Foundation::Numerics::float4x4 *v17; // r8
  __m128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  bool v22; // al
  char v23; // r9
  float *v24; // rcx
  __m128 v25; // xmm0
  int v26; // eax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  int v29; // eax
  __int128 v30; // xmm1
  __m128 v31; // [rsp+30h] [rbp-98h] BYREF
  __int128 v32; // [rsp+40h] [rbp-88h]
  __int128 v33; // [rsp+50h] [rbp-78h]
  __int128 v34; // [rsp+60h] [rbp-68h]
  int v35; // [rsp+70h] [rbp-58h]

  LOBYTE(a4) = 0;
  v4 = a2;
  if ( !a2 || CMILMatrix::IsIdentity<0>((__int64)a2, a2, a3, a4) )
  {
    if ( *((_BYTE *)this + 1524) != (_BYTE)a4 )
    {
      *((_BYTE *)this + 1524) = a4;
      LOBYTE(a4) = 1;
    }
    *((_QWORD *)this + 199) = 1065353216LL;
    v4 = 0LL;
    *(_QWORD *)((char *)this + 1532) = 1065353216LL;
    *(_QWORD *)((char *)this + 1540) = 0LL;
    *((_DWORD *)this + 387) = 0;
    *((_QWORD *)this + 194) = 1065353216LL;
    *((_QWORD *)this + 195) = 0LL;
    *((_DWORD *)this + 392) = 0;
    *(_QWORD *)((char *)this + 1572) = 1065353216LL;
    *(_QWORD *)((char *)this + 1580) = 0LL;
    *((_DWORD *)this + 397) = 0;
    v6 = *((_BYTE *)this + 1597);
    *((_BYTE *)this + 1596) = -86;
    *((_BYTE *)this + 1597) = v6 & 0xC0 | 0x29;
    *(_QWORD *)((char *)this + 1660) = 1065353216LL;
    *((_QWORD *)this + 200) = 1065353216LL;
    *((_QWORD *)this + 201) = 0LL;
    *((_DWORD *)this + 404) = 0;
    *(_QWORD *)((char *)this + 1620) = 1065353216LL;
    *(_QWORD *)((char *)this + 1628) = 0LL;
    *((_DWORD *)this + 409) = 0;
    *((_QWORD *)this + 205) = 1065353216LL;
    *((_QWORD *)this + 206) = 0LL;
    *((_DWORD *)this + 414) = 0;
    v7 = *((_BYTE *)this + 1665);
    *((_BYTE *)this + 1664) = -86;
    *((_BYTE *)this + 1665) = v7 & 0xC0 | 0x29;
  }
  else
  {
    if ( !CMILMatrix::Is2DAxisAlignedPreserving(v16) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0x67u, 0LL);
      return 2291662987LL;
    }
    v18 = *(__m128 *)v4;
    v19 = *((_OWORD *)v4 + 1);
    v35 = *((_DWORD *)v4 + 16);
    v31 = v18;
    v20 = *((_OWORD *)v4 + 2);
    v32 = v19;
    v21 = *((_OWORD *)v4 + 3);
    v33 = v20;
    v34 = v21;
    v22 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v31, &v31, v17);
    LOWORD(v35) = v35 & 0xC003;
    if ( !v22 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980007, 0x62u, 0LL);
      return 2291662855LL;
    }
    v24 = (float *)((char *)this + 1532);
    if ( *((_BYTE *)this + 1524) == v23 || CMILMatrix::operator!=(v24, (float *)v4) )
    {
      LOBYTE(a4) = 1;
    }
    *(_OWORD *)v24 = *(_OWORD *)v4;
    *((_OWORD *)v24 + 1) = *((_OWORD *)v4 + 1);
    *((_OWORD *)v24 + 2) = *((_OWORD *)v4 + 2);
    v25 = v31;
    *((_OWORD *)v24 + 3) = *((_OWORD *)v4 + 3);
    v26 = *((_DWORD *)v4 + 16);
    v27 = v32;
    *((__m128 *)this + 100) = v25;
    *((_DWORD *)v24 + 16) = v26;
    v28 = v33;
    v29 = v35;
    *((_OWORD *)this + 101) = v27;
    *((_BYTE *)this + 1524) = 1;
    v30 = v34;
    *((_OWORD *)this + 102) = v28;
    *((_OWORD *)this + 103) = v30;
    *((_DWORD *)this + 416) = v29;
  }
  if ( !(_BYTE)a4 )
  {
    return 0LL;
  }
  for ( i = 0; i < *((_DWORD *)this + 150); *(float *)(v9 + 12) = v11 )
  {
    v9 = *((_QWORD *)this + 72) + 48LL * i;
    v10 = (const struct D2D_RECT_F *)(v9 + 32);
    if ( v4 )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v4, v10, (float *)(*((_QWORD *)this + 72) + 48LL * i));
      v11 = *(float *)(v9 + 12);
    }
    else
    {
      v11 = *(float *)(v9 + 44);
      *(FLOAT *)v9 = v10->left;
      *(_DWORD *)(v9 + 4) = *(_DWORD *)(v9 + 36);
      *(_DWORD *)(v9 + 8) = *(_DWORD *)(v9 + 40);
    }
    v12 = *(float *)v9;
    if ( COERCE_FLOAT(*(_DWORD *)v9 & _xmm) < 8388608.0 )
    {
      v12 = (float)(int)ceilf_0(*(float *)v9);
    }
    *(float *)v9 = v12;
    v13 = *(float *)(v9 + 4);
    if ( COERCE_FLOAT(LODWORD(v13) & _xmm) < 8388608.0 )
    {
      v13 = (float)(int)ceilf_0(*(float *)(v9 + 4));
    }
    *(float *)(v9 + 4) = v13;
    v14 = *(float *)(v9 + 8);
    if ( COERCE_FLOAT(LODWORD(v14) & _xmm) < 8388608.0 )
    {
      v14 = (float)(int)floorf_0(*(float *)(v9 + 8));
    }
    *(float *)(v9 + 8) = v14;
    if ( COERCE_FLOAT(LODWORD(v11) & _xmm) < 8388608.0 )
    {
      v11 = (float)(int)floorf_0(v11);
    }
    ++i;
  }
  return 0LL;
}
