/*
 * XREFs of ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801A1E88
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x180184BC0 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180193974 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?FindSearchVisitedGroupId@@YA_NPEA_J@Z @ 0x1801A2584 (-FindSearchVisitedGroupId@@YA_NPEA_J@Z.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x1801A35DC (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsManager::DeleteLocalHistory(CSettingsManager *this, __int64 a2, __int64 a3)
{
  HRESULT Instance; // ebx
  HANDLE FirstFile; // rax
  signed int v5; // eax
  const struct _GUID *v6; // rcx
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  void *SearchFilter[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DeleteLocalHistorySettingEntry,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)SearchFilter);
  ppszPath = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v9 = -1LL;
  v10 = -1LL;
  Instance = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( Instance >= 0 )
  {
    Instance = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.lnk");
    if ( Instance >= 0 )
    {
      memset_0(&FindFileData, 0, sizeof(FindFileData));
      SearchFilter[0] = 0LL;
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      v5 = ResultFromWin32Handle(FirstFile, SearchFilter);
      Instance = v5;
      if ( v5 < 0 )
      {
        if ( v5 != -2147024894 )
          goto LABEL_19;
      }
      else
      {
        do
        {
          if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
            DeleteFileW(pszPathOut);
          PathRemoveExtensionW(FindFileData.cFileName);
          UADeleteEntry(v6, (const unsigned __int16 *)FindFileData.cFileName);
        }
        while ( FindNextFileW(SearchFilter[0], &FindFileData) );
        FindClose(SearchFilter[0]);
      }
      SearchFilter[0] = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)SearchFilter);
      Instance = CoCreateInstance(
                   &CLSID_TypeAheadSearchHistorySettings,
                   0LL,
                   1u,
                   &GUID_1d90776b_4df7_442b_b4e5_f4bd8ba98c39,
                   SearchFilter);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)SearchFilter[0] + 40LL))(SearchFilter[0], 0LL);
      SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU");
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)SearchFilter);
    }
  }
  SearchFilter[0] = 0LL;
  if ( Instance >= 0 && FindSearchVisitedGroupId((__int64 *)SearchFilter) )
  {
    if ( DeleteUrlCacheGroup((GROUPID)SearchFilter[0], 2u, 0LL) )
      Instance = 0;
    else
      Instance = ResultFromKnownLastError();
  }
LABEL_19:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_DeleteLocalHistory,
      (unsigned int)Instance);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)Instance;
}
