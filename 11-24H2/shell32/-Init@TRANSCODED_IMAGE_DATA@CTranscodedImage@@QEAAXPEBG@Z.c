/*
 * XREFs of ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x1804F58C8
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ @ 0x1804F2AB8 (--R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1804F8DE0 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ @ 0x180211190 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(CTranscodedImage::TRANSCODED_IMAGE_DATA *this, char *a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  memset_0(this, 0, 0x320uLL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetImpl'::`2'::impl);
  *(_DWORD *)this = 115578;
  v4 = StringCchCopyW((char *)this + 544, 128LL, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBF1,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v4);
}
