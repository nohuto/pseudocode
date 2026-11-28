/*
 * XREFs of ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z @ 0x1802912EC
 * Callers:
 *     ?GetOneDriveRedirectedKnownFolders@@YA?AW4RedirectedKnownFolders@@XZ @ 0x18028E968 (-GetOneDriveRedirectedKnownFolders@@YA-AW4RedirectedKnownFolders@@XZ.c)
 *     ?GetOneDriveSyncRootCount@@YAKXZ @ 0x18028EB00 (-GetOneDriveSyncRootCount@@YAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18010F94C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ @ 0x180298238 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FirstTabLaunchErrorNotFoundFix@@@details@wil@@QEAA_NXZ @ 0x1802982F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FirstTabLaunchErrorNotFoundFix@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
bool __fastcall IsOneDriveProvider(struct IStorageProviderInfo *a1)
{
  __int64 v1; // rax
  int v2; // eax
  HRESULT v3; // eax
  HRESULT v4; // eax
  bool v5; // zf
  __int64 v6; // rax
  int v7; // ebx
  int v9; // eax
  int SyncRootInfoByPath; // eax
  int ppv; // [rsp+20h] [rbp-498h]
  int ppva; // [rsp+20h] [rbp-498h]
  bool v13; // [rsp+30h] [rbp-488h]
  void *v14; // [rsp+38h] [rbp-480h] BYREF
  void *v15; // [rsp+40h] [rbp-478h] BYREF
  void *v16; // [rsp+48h] [rbp-470h] BYREF
  void **v17; // [rsp+50h] [rbp-468h] BYREF
  __int64 v18; // [rsp+58h] [rbp-460h] BYREF
  char v19; // [rsp+60h] [rbp-458h]
  int v20; // [rsp+68h] [rbp-450h] BYREF
  _QWORD v21[3]; // [rsp+70h] [rbp-448h] BYREF
  int v22; // [rsp+88h] [rbp-430h]
  WCHAR String1[256]; // [rsp+8Ch] [rbp-42Ch] BYREF
  _BYTE v24[512]; // [rsp+28Ch] [rbp-22Ch] BYREF
  int v25; // [rsp+48Ch] [rbp-2Ch]
  char v26; // [rsp+490h] [rbp-28h]
  int v27; // [rsp+491h] [rbp-27h]
  __int16 v28; // [rsp+495h] [rbp-23h]
  char v29; // [rsp+497h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v16 = 0LL;
  v1 = *(_QWORD *)a1;
  v17 = &v16;
  v18 = 0LL;
  v19 = 1;
  v2 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v1 + 24))(a1, &v18);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A,
      (int)"shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)v2,
      ppv);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v17);
  v14 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61110674>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61110674>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v3 = SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v14);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2F,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v3,
        ppva);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v4 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v14);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v4,
        ppva);
  }
  v15 = 0LL;
  v5 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FirstTabLaunchErrorNotFoundFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FirstTabLaunchErrorNotFoundFix>::GetImpl'::`2'::impl) == 0;
  v6 = *(_QWORD *)v14;
  v17 = &v15;
  v18 = 0LL;
  v19 = 1;
  if ( v5 )
  {
    v9 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, __int64 *))(v6 + 136))(v14, v16, 0LL, &v18);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x42,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v9,
        ppva);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v17);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, __int64 *))(v6 + 136))(v14, v16, 0LL, &v18);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v17);
    if ( v7 == -2147023728 )
    {
LABEL_10:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
      return 0;
    }
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v7,
        ppva);
  }
  memset(v21, 0, sizeof(v21));
  v22 = 0;
  memset_0(String1, 0, sizeof(String1));
  memset_0(v24, 0, sizeof(v24));
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v20 = 0;
  SyncRootInfoByPath = CfGetSyncRootInfoByPath(v15, 1LL, v21, 1064LL, &v20);
  if ( (int)(SyncRootInfoByPath + 0x80000000) >= 0 && SyncRootInfoByPath != -2147024662 )
    goto LABEL_10;
  v13 = CompareStringOrdinal(String1, 8, L"onedrive", -1, 1) == 2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
  return v13;
}
