/*
 * XREFs of ?SetSurface@CSurfaceBrush@@QEAAJPEAVCResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBV3@PEBVCSurfaceRenderStrategy@1@@Z
 * Callers:
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?FindCommonRenderStrategy@CSurfaceBrush@@KAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsEquivalentTo@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::SetSurface(
        CResource *this,
        struct CResource *a2,
        struct D2D_RECT_F *a3,
        __int64 a4,
        void **a5)
{
  unsigned int v5; // edi
  bool v6; // r12
  char v7; // r15
  float *v11; // rdx
  const struct D2D_RECT_F *v12; // r10
  unsigned int v13; // edx
  const struct CResource *v15; // rdi
  void **CommonRenderStrategy; // r13
  signed __int32 v17; // eax
  _QWORD v18[5]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v19[16]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v20; // [rsp+78h] [rbp+7h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( a2 != *((struct CResource **)this + 16) )
  {
    v7 = 1;
    v15 = a2;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
           (__int64)a2,
           (__int64)a3)
      && a2
      && (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 34LL) )
    {
      v15 = (const struct CResource *)*((_QWORD *)a2 + 9);
    }
    CommonRenderStrategy = a5;
    if ( !a5 )
    {
      CommonRenderStrategy = CSurfaceBrush::FindCommonRenderStrategy(v15);
      if ( !CommonRenderStrategy )
      {
        v5 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x192u, 0LL);
        return v5;
      }
    }
    v5 = 0;
    if ( a2 )
    {
      v17 = CResource::RegisterNotifier(this, a2);
      v5 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x197u, 0LL);
        return v5;
      }
    }
    CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 16));
    *((_QWORD *)this + 16) = a2;
    *((_QWORD *)this + 17) = CommonRenderStrategy;
    v6 = IsEmpty(a3);
  }
  if ( !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsEquivalentTo(
          &a3->left,
          (struct D2D_RECT_F *)this + 11) )
  {
    if ( (float)(a3->right - a3->left) != (float)(v11[2] - *v11)
      || (float)(a3->bottom - a3->top) != (float)(*((float *)this + 47) - *((float *)this + 45)) )
    {
      v6 = 1;
    }
    v7 = 1;
    *(struct D2D_RECT_F *)v11 = *a3;
  }
  if ( v6 || v7 || v12 )
  {
    v18[1] = 0LL;
    v20 = 0LL;
    v18[0] = &CRectanglesShape::`vftable';
    v18[2] = v19;
    v18[3] = v19;
    v18[4] = &v20;
    if ( v6 )
    {
      v13 = 0;
    }
    else
    {
      if ( v12 )
      {
        CRectanglesShape::SetSingleRect((CRectanglesShape *)v18, v12);
        *((_QWORD *)this + 24) = v18;
      }
      v13 = v7 != 0 ? 6 : 1;
    }
    CBrush::NotifyOnChanged((__int64)this, v13, (__int64)this);
    *((_QWORD *)this + 24) = 0LL;
    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v18);
  }
  return v5;
}
