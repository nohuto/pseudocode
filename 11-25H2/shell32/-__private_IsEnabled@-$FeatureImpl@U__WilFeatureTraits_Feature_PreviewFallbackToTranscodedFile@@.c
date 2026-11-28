/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ @ 0x18020FD08
 * Callers:
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x180503144 (-Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z.c)
 *     ?IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ @ 0x180503404 (-IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18020FD68 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTransco.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020FE70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_PreviewFallbackToTranscodedFile__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
