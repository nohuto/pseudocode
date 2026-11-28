/*
 * XREFs of ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x18019FD8C
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18019DE78 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x18019F720 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     SHLoadLibraryFromItem @ 0x1801A06B4 (SHLoadLibraryFromItem.c)
 *     SHSaveLibraryInFolderPath @ 0x1801A0774 (SHSaveLibraryInFolderPath.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        LPVOID *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  LPVOID v8; // rcx
  LPVOID v10; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR PathName[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[524]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR pszPath[2]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v16[524]; // [rsp+264h] [rbp+164h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  *(_DWORD *)PathName = 0;
  memset_0(v14, 0, 0x204uLL);
  *(_DWORD *)pszPath = 0;
  memset_0(v16, 0, 0x204uLL);
  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
  if ( v4 >= 0 )
  {
    v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 696);
    v4 = StringCchPrintfW((unsigned __int16 *)PathName, 0x104uLL, (size_t *)L"%s\\%s", ppszPath, v5);
    if ( v4 >= 0 )
      v4 = StringCchPrintfW(
             (unsigned __int16 *)pszPath,
             0x104uLL,
             (size_t *)L"%s\\%s",
             PathName,
             L"Slideshow.library-ms");
    CoTaskMemFree(ppszPath);
    if ( v4 >= 0 )
    {
      ppv = 0LL;
      v4 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v4 >= 0 )
      {
        v4 = SHLoadLibraryFromItem(ppv, v6, v7, &v10);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      if ( v4 >= 0 )
        goto LABEL_8;
      v4 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v10);
      if ( v4 >= 0 )
      {
        if ( CreateDirectoryW(PathName, 0LL) || GetLastError() == 183 )
        {
          v4 = SHSaveLibraryInFolderPath(v10, PathName);
          if ( v4 >= 0 )
          {
LABEL_8:
            v8 = 0LL;
            *a2 = v10;
            goto LABEL_15;
          }
        }
        else
        {
          v4 = -2147467259;
        }
      }
    }
  }
  v8 = v10;
LABEL_15:
  v10 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v4;
}
