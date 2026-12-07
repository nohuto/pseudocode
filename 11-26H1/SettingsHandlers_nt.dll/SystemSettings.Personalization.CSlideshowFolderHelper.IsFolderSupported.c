/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z
 * Callers:
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=4
bool __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  bool v5; // di
  int v6; // r14d
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  HRESULT v8; // eax
  int TopLevelNamespaceItem; // eax
  HRESULT (__stdcall *v10)(IShellItem *, SIGDN, LPWSTR *); // rbx
  unsigned int v11; // ebx
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  int v15; // [rsp+20h] [rbp-50h]
  const char *v16; // [rsp+28h] [rbp-48h]
  PCWSTR pszPath; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem2 *v18; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem2 *v20; // [rsp+48h] [rbp-28h] BYREF
  __int128 Buf1; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v5 = 0;
  Buf1 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( (int)GetTopLevelNamespaceItem((IUnknown *)a2, &v20) >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int128 *))v20->lpVtbl->GetCLSID)(
           v20,
           &PKEY_NamespaceCLSID,
           &Buf1);
    pszPath = 0LL;
    if ( v6 < 0 && !memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
    {
      GetDisplayName = a2->lpVtbl->GetDisplayName;
      CoTaskMemFree(0LL);
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))GetDisplayName)(a2, 2147844096LL, &pszPath) >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v8 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1000LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
            (const char *)(unsigned int)v8,
            v15);
        }
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        TopLevelNamespaceItem = GetTopLevelNamespaceItem((IUnknown *)ppv, &v18);
        if ( TopLevelNamespaceItem < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1003LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
            (const char *)(unsigned int)TopLevelNamespaceItem,
            v15);
        }
        v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int128 *))v18->lpVtbl->GetCLSID)(
               v18,
               &PKEY_NamespaceCLSID,
               &Buf1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    CoTaskMemFree((LPVOID)pszPath);
    if ( v6 >= 0 )
    {
      pszPath = 0LL;
      v10 = a2->lpVtbl->GetDisplayName;
      CoTaskMemFree(0LL);
      v11 = ((unsigned int (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))v10)(a2, 2147844096LL, &pszPath) >> 31;
      if ( a3 || !memcmp_0(&Buf1, &CLSID_UsersLibrariesFolder, 0x10uLL) )
      {
        v5 = 1;
      }
      else if ( memcmp_0(&Buf1, &CLSID_NetworkExplorerFolder, 0x10uLL) )
      {
        if ( !(_BYTE)v11
          && (!memcmp_0(&Buf1, &CLSID_MyComputer, 0x10uLL)
           || SystemSettings::Personalization::IsCloudBrandNameFolder(pszPath, v12)) )
        {
          v5 = (unsigned int)IsNetworkItem(a2, (__int64)v12, v13) == 0;
        }
        else
        {
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            1059LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
            (const char *)0x80004001LL,
            (unsigned __int64)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
            v16);
        }
      }
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return v5;
}
