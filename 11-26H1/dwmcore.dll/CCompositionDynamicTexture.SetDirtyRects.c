/*
 * XREFs of ?SetDirtyRects@CCompositionDynamicTexture@@QEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@@Z
 * Callers:
 *     ?AppendDirtyRects@CCompositionDynamicTexture@@QEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?AddRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     ?clear@?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?IsWellOrdered@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?reserve_region@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_K0@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCompositionDynamicTexture::SetDirtyRects(__int64 a1, _QWORD *a2)
{
  __int128 *v4; // rsi
  __int128 *v5; // rbx
  detail::liberal_expansion_policy *v6; // r10
  _OWORD *v7; // rax
  __int128 v8; // xmm0
  __int128 *v9; // rbx
  __int128 *v10; // rsi
  __int64 i; // rax
  __int128 v13; // [rsp+20h] [rbp-29h] BYREF
  struct D2D_RECT_F v14; // [rsp+30h] [rbp-19h] BYREF
  void **v15; // [rsp+40h] [rbp-9h] BYREF
  __int64 v16; // [rsp+48h] [rbp-1h] BYREF
  __int128 *v17; // [rsp+50h] [rbp+7h] BYREF
  __int128 *v18; // [rsp+58h] [rbp+Fh]
  __int64 *v19; // [rsp+60h] [rbp+17h]
  _BYTE v20[16]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+78h] [rbp+2Fh] BYREF

  v16 = 0LL;
  v15 = &CRectanglesShape::`vftable';
  v21 = 0LL;
  v17 = (__int128 *)v20;
  v18 = (__int128 *)v20;
  v19 = &v21;
  Microsoft::WRL::ComPtr<CPathData>::operator=((__int64 *)(a1 + 96), &v16);
  if ( &v17 != (__int128 **)(a1 + 104) )
  {
    v4 = v18;
    v5 = v17;
    detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)(a1 + 104));
    v7 = (_OWORD *)detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::reserve_region(
                     v6,
                     0LL,
                     v4 - v5);
    while ( v5 != v4 )
    {
      v8 = *v5++;
      *v7++ = v8;
    }
  }
  *(_QWORD *)(a1 + 144) = v21;
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v15);
  v9 = (__int128 *)a2[1];
  v10 = &v9[*a2];
  while ( v9 != v10 )
  {
    v13 = *v9;
    if ( TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsWellOrdered(&v13) )
    {
      for ( i = 0LL; i < 16; i += 4LL )
      {
        *(float *)((char *)&v14.left + i) = (float)*(int *)((char *)&v13 + i);
      }
      CRectanglesShape::AddRect((CRectanglesShape *)(a1 + 88), (const __m128i *)&v14);
    }
    ++v9;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl) )
  {
    *(_BYTE *)(a1 + 152) = *a2 == 0LL;
  }
  CResource::NotifyOnChanged(a1, *a2 != 0LL ? 0x10 : 0, a1);
  return 0LL;
}
