/*
 * XREFs of ?SetDirtyRects@CCompositionDynamicTexture@@QEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??4CRectanglesShape@@QEAAAEAV0@AEBV0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?AddRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     ?IsWellOrdered@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCompositionDynamicTexture::SetDirtyRects(_BYTE *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int128 *v6; // rbx
  __int128 *v7; // r14
  __int64 i; // rax
  __int128 v10; // [rsp+20h] [rbp-39h] BYREF
  struct D2D_RECT_F v11; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v12[5]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+78h] [rbp+1Fh] BYREF

  v12[1] = 0LL;
  v14 = 0LL;
  v12[0] = &CRectanglesShape::`vftable';
  v12[2] = v13;
  v12[3] = v13;
  v12[4] = &v14;
  CRectanglesShape::operator=((__int64)(a1 + 88), (__int64)v12);
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v12);
  v6 = (__int128 *)a2[1];
  v7 = &v6[*a2];
  while ( v6 != v7 )
  {
    v10 = *v6;
    if ( TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsWellOrdered(&v10) )
    {
      for ( i = 0LL; i < 16; i += 4LL )
      {
        *(float *)((char *)&v11.left + i) = (float)*(int *)((char *)&v10 + i);
      }
      CRectanglesShape::AddRect((CRectanglesShape *)(a1 + 88), (const __m128i *)&v11);
    }
    ++v6;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         v4,
         v5) )
  {
    a1[152] = *a2 == 0LL;
  }
  CResource::NotifyOnChanged((CResource *)a1, *a2 != 0LL ? 0x10 : 0, (CMaskBrush *)a1);
  return 0LL;
}
