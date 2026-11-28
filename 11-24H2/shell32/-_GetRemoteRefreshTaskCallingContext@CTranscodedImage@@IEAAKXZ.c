/*
 * XREFs of ?_GetRemoteRefreshTaskCallingContext@CTranscodedImage@@IEAAKXZ @ 0x1804F86B4
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804F9778 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CTranscodedImage::_GetRemoteRefreshTaskCallingContext(CTranscodedImage *this)
{
  unsigned int *v2; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
  v2 = (unsigned int *)((char *)this + 1576);
  if ( !*((_BYTE *)this + 1580) )
  {
    *v2 = SHTaskPoolGetUniqueContext();
    *((_BYTE *)this + 1580) = 1;
  }
  return *v2;
}
