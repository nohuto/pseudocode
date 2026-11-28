/*
 * XREFs of ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x1805BE958
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805BE754 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x1805BED2C (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805C0DD0 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805C0ED0 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805C0FD4 (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetDestListFileName@@YAJPEBGPEAGI@Z @ 0x1805BF4BC (-GetDestListFileName@@YAJPEBGPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HomeFolderSettings::ClearList(int a1)
{
  HRESULT v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // edi
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // ebx
  const unsigned __int16 *v9; // rbx
  int DestListFileName; // eax
  int v11; // eax
  int v12; // eax
  LPVOID v13; // rbx
  int (__fastcall *v14)(LPVOID, GUID *, __int64 *); // rdi
  int v15; // eax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v19[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_656e51bd_cad6_4683_ac07_3e3d50d7f453,
         0LL,
         3u,
         &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c,
         &ppv);
  v4 = v2;
  if ( v2 < 0 )
  {
    v5 = (unsigned int)v2;
    v6 = 232LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
      (const char *)v5);
    goto LABEL_23;
  }
  if ( a1 )
  {
    v7 = a1 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          v4 = -2147024809;
          v5 = 2147942487LL;
          v6 = 255LL;
          goto LABEL_8;
        }
        v9 = L"Microsoft.Windows.Explorer_RecommendationsFiles";
      }
      else
      {
        v9 = L"Microsoft.Windows.Explorer_MSGraph_RecentFiles";
      }
    }
    else
    {
      v9 = L"Microsoft.Windows.Explorer_RecentFiles";
    }
  }
  else
  {
    v9 = L"Microsoft.Windows.Explorer";
  }
  DestListFileName = GetDestListFileName(v9, v19, v3);
  v4 = DestListFileName;
  if ( DestListFileName < 0 )
  {
    v5 = (unsigned int)DestListFileName;
    v6 = 256LL;
    goto LABEL_8;
  }
  v11 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          v9,
          0LL,
          v19);
  v4 = v11;
  if ( v11 < 0 )
  {
    v5 = (unsigned int)v11;
    v6 = 257LL;
    goto LABEL_8;
  }
  v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
  v4 = v12;
  if ( v12 < 0 )
  {
    v5 = (unsigned int)v12;
    v6 = 270LL;
    goto LABEL_8;
  }
  v18 = 0LL;
  v13 = ppv;
  v14 = **(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( v14(v13, &GUID_8dc24a1a_6314_4769_9d68_179786f4ced6, &v18) < 0
    || (v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 128LL))(v18), v4 = v15, v15 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
