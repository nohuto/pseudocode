/*
 * XREFs of ?QueueDefaultIconPreload@@YAXPEAUIImageList2@@@Z
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalAddRef@?$ComPtr@UIImageList2@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall QueueDefaultIconPreload(struct IImageList2 *a1)
{
  const char *v2; // r9
  __int64 v3; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImageList2 *v5; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61098847>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61098847>::GetImpl'::`2'::impl);
  v5 = a1;
  Microsoft::WRL::ComPtr<IImageList2>::InternalAddRef((__int64 *)&v5);
  LODWORD(v3) = 16;
  if ( (unsigned int)SHQueueUserWorkItem((__int64)PreloadDefaultIconsWorkItem, (__int64)a1, 0LL, 0LL, 0LL, 0LL, v3) )
  {
    v5 = 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x8D0,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
