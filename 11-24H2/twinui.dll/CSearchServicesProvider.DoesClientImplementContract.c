/*
 * XREFs of ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z
 */

__int64 __fastcall CSearchServicesProvider::DoesClientImplementContract(
        CSearchServicesProvider *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  enum PROCESS_UICONTEXT *v5; // rdx
  void **v6; // r8
  unsigned __int16 **v7; // rdx
  unsigned int ExtensionRegistrationByAppId; // ebx
  PCWSTR pszItem; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  struct Windows::Foundation::IExtensionRegistration *v13; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v4 = 0;
  LODWORD(v13) = 0;
  if ( (int)CallerIdentity::GetCallingProcessType((CallerIdentity *)&v13, v5, v6) < 0 || (_DWORD)v13 != 2 )
  {
    pszItem = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    v11 = -1LL;
    v12 = -1LL;
    if ( (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszItem, v7) >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      ExtensionRegistrationByAppId = s_GetExtensionRegistrationByAppId(pszItem, &v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v4 = ExtensionRegistrationByAppId >> 31;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  }
  return v4;
}
