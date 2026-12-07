/*
 * XREFs of ?ProcessSetSurface@CSurfaceBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SURFACEBRUSH_SETSURFACE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?FindCommonRenderStrategy@CSurfaceBrush@@KAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::ProcessSetSurface(
        struct CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SURFACEBRUSH_SETSURFACE *a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rax
  struct CResource *v6; // r14
  const struct D2D_RECT_F *v7; // r13
  void **CommonRenderStrategy; // r12
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm12_4
  float v12; // xmm11_4
  float v13; // xmm7_4
  float v14; // xmm6_4
  float v15; // xmm0_4
  float v16; // xmm5_4
  float v17; // xmm4_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm5_4
  float v21; // xmm10_4
  float v22; // xmm4_4
  float v23; // xmm9_4
  float v24; // xmm3_4
  float v25; // xmm8_4
  DWORD v26; // ebx
  char v27; // r15
  char v28; // si
  struct D2D_RECT_F *v29; // rcx
  unsigned int v30; // edx
  const struct CResource *v32; // rbx
  signed __int32 v33; // eax
  struct D2D_RECT_F v34; // [rsp+38h] [rbp-D0h]
  __int128 v35; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v36[5]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v37[16]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v38; // [rsp+90h] [rbp-78h] BYREF

  v3 = *((_DWORD *)a3 + 2);
  if ( v3 && v3 < *((_DWORD *)a2 + 7) && (v5 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v5)) )
  {
    v6 = *(struct CResource **)(*((_DWORD *)a2 + 6) * v3 + v5 + 8);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = 0LL;
  CommonRenderStrategy = 0LL;
  v9 = FLOAT_N3_4028235e38;
  v10 = FLOAT_3_4028235e38;
  v11 = (float)*((int *)a3 + 3);
  v12 = (float)*((int *)a3 + 4);
  v13 = (float)*((int *)a3 + 5);
  v14 = (float)*((int *)a3 + 6);
  v34.left = v11;
  v34.top = v12;
  v34.right = v13;
  v34.bottom = v14;
  v35 = 0LL;
  if ( *((_BYTE *)a3 + 44) )
  {
    CommonRenderStrategy = &off_180327BE0;
    v15 = (float)*((int *)a3 + 7);
    v16 = (float)*((int *)a3 + 8);
    v17 = (float)*((int *)a3 + 9);
    v18 = (float)*((int *)a3 + 10);
    if ( v15 <= -3.4028235e38 )
    {
      *(float *)&v35 = FLOAT_N3_4028235e38;
      v19 = FLOAT_N3_4028235e38;
    }
    else
    {
      v19 = v15 - 0.5;
      *(float *)&v35 = v19;
    }
    if ( v16 <= -3.4028235e38 )
    {
      *((float *)&v35 + 1) = FLOAT_N3_4028235e38;
      v20 = FLOAT_N3_4028235e38;
      v21 = FLOAT_N3_4028235e38;
    }
    else
    {
      v20 = v16 - 0.5;
      *((float *)&v35 + 1) = v20;
      v21 = v20;
    }
    if ( v17 >= 3.4028235e38 )
    {
      *((float *)&v35 + 2) = FLOAT_3_4028235e38;
      v22 = FLOAT_3_4028235e38;
      v23 = FLOAT_3_4028235e38;
    }
    else
    {
      v22 = v17 + 0.5;
      *((float *)&v35 + 2) = v22;
      v23 = v22;
    }
    if ( v18 >= 3.4028235e38 )
    {
      *((float *)&v35 + 3) = FLOAT_3_4028235e38;
      v24 = FLOAT_3_4028235e38;
      v25 = FLOAT_3_4028235e38;
    }
    else
    {
      v24 = v18 + 0.5;
      *((float *)&v35 + 3) = v24;
      v25 = v24;
    }
    if ( v11 > v19 )
    {
      v19 = v11;
      *(float *)&v35 = v11;
    }
    if ( v12 > v21 )
    {
      v20 = v12;
      v21 = v12;
      *((float *)&v35 + 1) = v12;
    }
    if ( v23 > v13 )
    {
      *((float *)&v35 + 2) = v13;
      v22 = v13;
      v23 = v13;
    }
    if ( v25 > v14 )
    {
      *((float *)&v35 + 3) = v14;
      v24 = v14;
      v25 = v14;
    }
    if ( v23 <= v19 || v25 <= v21 )
    {
      v35 = 0uLL;
    }
    else if ( (v19 != v11 || v20 != v12 || v22 != v13 || v24 != v14)
           && (v22 > v19 && v24 > v20 || v13 > v11 && v14 > v12)
           && ((v19 > -3.4028235e38 || v22 < 3.4028235e38) && (v20 > -3.4028235e38 || v24 < 3.4028235e38)
            || (v11 > -3.4028235e38 || v13 < 3.4028235e38) && (v12 > -3.4028235e38 || v14 < 3.4028235e38)) )
    {
      v7 = (const struct D2D_RECT_F *)&v35;
    }
  }
  v26 = 0;
  v27 = 0;
  v28 = 0;
  if ( v6 != this[16] )
  {
    v28 = 1;
    v32 = v6;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
           (__int64)a2,
           (__int64)a3)
      && v6
      && (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)v6 + 64LL))(v6, 34LL) )
    {
      v32 = (const struct CResource *)*((_QWORD *)v6 + 9);
    }
    if ( CommonRenderStrategy || (CommonRenderStrategy = CSurfaceBrush::FindCommonRenderStrategy(v32)) != 0LL )
    {
      v26 = 0;
      if ( !v6 || (v33 = CResource::RegisterNotifier((CResource *)this, v6), v26 = v33, v33 >= 0) )
      {
        CResource::UnRegisterNotifierInternal((CResource *)this, this[16]);
        this[16] = v6;
        this[17] = (struct CResource *)CommonRenderStrategy;
        if ( v13 <= v11 || v14 <= v12 )
        {
          v27 = 1;
        }
        v10 = FLOAT_3_4028235e38;
        v9 = FLOAT_N3_4028235e38;
        goto LABEL_29;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x197u, 0LL);
    }
    else
    {
      v26 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x192u, 0LL);
    }
LABEL_63:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0xF5u, 0LL);
    return v26;
  }
LABEL_29:
  v29 = (struct D2D_RECT_F *)(this + 22);
  if ( (v11 != *((float *)this + 44)
     || v12 != *((float *)this + 45)
     || v13 != *((float *)this + 46)
     || v14 != *((float *)this + 47))
    && (v13 > v11 && v14 > v12 || !IsEmpty(v29))
    && ((v9 < v11 || v13 < v10) && (v9 < v12 || v14 < v10)
     || !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite(&v29->left)) )
  {
    if ( (float)(v13 - v11) != (float)(*((float *)this + 46) - v29->left)
      || (float)(v14 - v12) != (float)(*((float *)this + 47) - *((float *)this + 45)) )
    {
      v27 = 1;
    }
    v28 = 1;
    *v29 = v34;
  }
  if ( v27 || v28 || v7 )
  {
    v36[1] = 0LL;
    v38 = 0LL;
    v36[0] = &CRectanglesShape::`vftable';
    v36[2] = v37;
    v36[3] = v37;
    v36[4] = &v38;
    if ( v27 )
    {
      v30 = 0;
    }
    else
    {
      if ( v7 )
      {
        CRectanglesShape::SetSingleRect((CRectanglesShape *)v36, v7);
        this[24] = (struct CResource *)v36;
      }
      v30 = v28 != 0 ? 6 : 1;
    }
    CBrush::NotifyOnChanged((__int64)this, v30, (__int64)this);
    this[24] = 0LL;
    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v36);
  }
  if ( (v26 & 0x80000000) != 0 )
  {
    goto LABEL_63;
  }
  return v26;
}
