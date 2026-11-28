/*
 * XREFs of ?QueueDefaultIconPreload@@YAXPEAUIImageList2@@@Z @ 0x1805DB670
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18019E51C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImageList2@@@WRL@Microsoft@@IEBAXXZ @ 0x18022878C (-InternalAddRef@-$ComPtr@UIImageList2@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805DBE7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall QueueDefaultIconPreload(struct IImageList2 *a1)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImageList2 *v4; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61098847>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61098847>::GetImpl'::`2'::impl);
  v4 = a1;
  Microsoft::WRL::ComPtr<IImageList2>::InternalAddRef((__int64 *)&v4);
  if ( (unsigned int)SHQueueUserWorkItem(PreloadDefaultIconsWorkItem, a1, 0LL, 0LL, 0LL, 0LL, 16) )
    v4 = 0LL;
  else
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x8D0,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
