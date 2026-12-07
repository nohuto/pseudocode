/*
 * XREFs of ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z
 * Callers:
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 *     ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SyncProviderTelemetryHelpers::GetStorageProviderInfo(
        struct IShellItem *a1,
        struct IStorageProviderInfo **a2)
{
  HRESULT FilePath; // ebx
  HRESULT v6; // eax
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[3]; // [rsp+38h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(
          (Windows::Internal::SyncRootHelpers *)a1,
          (const unsigned __int16 **)a2) )
  {
    return 2147943568LL;
  }
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  FilePath = SyncProviderTelemetryHelpers::GetFilePath(a1, (unsigned __int16 **)pv);
  if ( FilePath < 0 )
  {
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
    return (unsigned int)FilePath;
  }
  ppv = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61110674>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61110674>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
    if ( v6 < 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  FilePath = SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  if ( FilePath >= 0 )
  {
LABEL_8:
    v6 = (*(__int64 (__fastcall **)(void *, LPVOID, struct IStorageProviderInfo **, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
           ppv,
           pv[0],
           a2,
           0LL,
           0LL);
    if ( v6 >= 0 )
    {
      FilePath = 0;
      goto LABEL_10;
    }
LABEL_13:
    FilePath = v6;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
  return (unsigned int)FilePath;
}
