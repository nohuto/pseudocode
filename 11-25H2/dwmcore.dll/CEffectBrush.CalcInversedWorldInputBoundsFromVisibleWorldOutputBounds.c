/*
 * XREFs of ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CEffectBrush@@QEAA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@AEBVCMILMatrix@@0_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@4@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Get2DBoundsUsing2DInverse@CMILMatrix@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetSourceInputBounds@CEffectBrush@@AEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@AEAV?$DynArray@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0A@@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CEffectBrush::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
        __int64 a1,
        const __m128i *a2,
        _DWORD *a3,
        __int64 a4,
        float *a5,
        char a6,
        float *a7,
        float *a8)
{
  signed __int32 SourceInputBounds; // eax
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int32 v17; // xmm2_4
  __int32 v18; // xmm3_4
  __int128 v19; // xmm1
  const struct D2D_RECT_F *v20; // rcx
  const struct D2D_RECT_F *v21; // rcx
  float v23; // xmm0_4
  float v24; // xmm1_4
  float v25; // xmm1_4
  float v26; // xmm0_4
  float v27; // xmm1_4
  float v28; // xmm1_4
  unsigned int v29; // [rsp+20h] [rbp-E0h]
  __int128 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  int v32; // [rsp+58h] [rbp-A8h]
  _OWORD v33[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+A0h] [rbp-60h]
  __int128 v35; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-30h] BYREF
  __int32 v38; // [rsp+E0h] [rbp-20h]
  __int32 v39; // [rsp+E4h] [rbp-1Ch]
  __int128 v40; // [rsp+E8h] [rbp-18h] BYREF
  __int32 v41; // [rsp+F8h] [rbp-8h]
  __int32 v42; // [rsp+FCh] [rbp-4h]
  __int128 v43; // [rsp+100h] [rbp+0h] BYREF
  int v44; // [rsp+110h] [rbp+10h]
  int v45; // [rsp+114h] [rbp+14h]
  __int128 v46; // [rsp+118h] [rbp+18h] BYREF
  int v47; // [rsp+128h] [rbp+28h]
  int v48; // [rsp+12Ch] [rbp+2Ch]
  __int128 v49; // [rsp+130h] [rbp+30h] BYREF

  if ( !*(_QWORD *)(a1 + 128) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x332u, 0LL);
    return 0;
  }
  v38 = 0;
  v39 = 0;
  v41 = 0;
  v42 = 0;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  v48 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v49 = 0LL;
  v32 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  v43 = 0LL;
  v46 = 0LL;
  SourceInputBounds = CEffectBrush::GetSourceInputBounds(a1, a2, a3, (__int64)&v30);
  if ( SourceInputBounds < 0 )
  {
    v29 = 755;
    goto LABEL_11;
  }
  v12 = *(_DWORD *)(a4 + 64);
  v13 = *(_OWORD *)(a4 + 16);
  v33[0] = *(_OWORD *)a4;
  v14 = *(_OWORD *)(a4 + 32);
  v34 = v12;
  v33[1] = v13;
  v15 = *(_OWORD *)(a4 + 48);
  v33[2] = v14;
  v33[3] = v15;
  if ( !CMILMatrix::Get2DBoundsUsing2DInverse((CMILMatrix *)v33, a5, (float *)&v49) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x305u, 0LL);
    goto LABEL_12;
  }
  SourceInputBounds = (*(__int64 (__fastcall **)(_QWORD, __int128 *, const __m128i *, _QWORD, int, __int128 *, __int128 *))(**(_QWORD **)(a1 + 128) + 96LL))(
                        *(_QWORD *)(a1 + 128),
                        &v49,
                        a2,
                        v30,
                        v32,
                        &v35,
                        &v36);
  if ( SourceInputBounds < 0 )
  {
    v29 = 769;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SourceInputBounds, v29, 0LL);
LABEL_12:
    DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v30);
    return 0;
  }
  v16 = v35;
  if ( a6 )
  {
    v19 = v36;
  }
  else
  {
    v17 = a2[1].m128i_i32[0];
    v18 = a2[1].m128i_i32[1];
    v37 = v35;
    v38 = v17;
    v40 = v36;
    v39 = v18;
    v41 = v17;
    v42 = v18;
    CMILMatrix::Transform3DBoundsHelper<1>(a4, (float *)&v37, (float *)&v43);
    CMILMatrix::Transform3DBoundsHelper<1>(a4, (float *)&v40, (float *)&v46);
    v16 = v43;
    v19 = v46;
  }
  *(_OWORD *)a7 = v16;
  *(_OWORD *)a8 = v19;
  if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite(a7) )
  {
    if ( *a5 > *a7 )
    {
      *a7 = *a5;
    }
    v23 = a5[1];
    if ( v23 > a7[1] )
    {
      a7[1] = v23;
    }
    v24 = a5[2];
    if ( a7[2] > v24 )
    {
      a7[2] = v24;
    }
    v25 = a5[3];
    if ( a7[3] > v25 )
    {
      a7[3] = v25;
    }
    if ( IsEmpty(v20) )
    {
      *((_QWORD *)a7 + 1) = 0LL;
      *(_QWORD *)a7 = 0LL;
    }
  }
  if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite(a8) )
  {
    if ( *a5 > *a8 )
    {
      *a8 = *a5;
    }
    v26 = a5[1];
    if ( v26 > a8[1] )
    {
      a8[1] = v26;
    }
    v27 = a5[2];
    if ( a8[2] > v27 )
    {
      a8[2] = v27;
    }
    v28 = a5[3];
    if ( a8[3] > v28 )
    {
      a8[3] = v28;
    }
    if ( IsEmpty(v21) )
    {
      *((_QWORD *)a8 + 1) = 0LL;
      *(_QWORD *)a8 = 0LL;
    }
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v30);
  return 1;
}
