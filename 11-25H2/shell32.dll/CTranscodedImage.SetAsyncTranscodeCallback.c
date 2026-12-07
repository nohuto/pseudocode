/*
 * XREFs of ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z
 * Callers:
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall CTranscodedImage::SetAsyncTranscodeCallback(__int64 *a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v13[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v8 = a1 + 355;
  if ( a1 + 355 != a2 )
  {
    if ( *v8 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1 + 355);
    }
    *v8 = *a2;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a1 + 355);
  }
  a1[356] = a3;
  v9 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v13, a4);
  v10 = *v9;
  *v9 = a1[357];
  a1[357] = v10;
  v11 = v9[1];
  v9[1] = a1[358];
  v12 = v13[1];
  a1[358] = v11;
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
}
