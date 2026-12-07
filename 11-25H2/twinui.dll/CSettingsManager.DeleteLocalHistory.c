/*
 * XREFs of ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?FindSearchVisitedGroupId@@YA_NPEA_J@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     memset_0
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
  _EVENT_DATA_DESCRIPTOR SearchFilter; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DeleteLocalHistorySettingEntry,
      a3,
      1u,
      &SearchFilter);
  }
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
      SearchFilter.Ptr = 0LL;
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      v5 = ResultFromWin32Handle(FirstFile, (void **)&SearchFilter);
      Instance = v5;
      if ( v5 < 0 )
      {
        if ( v5 != -2147024894 )
        {
          goto LABEL_19;
        }
      }
      else
      {
        do
        {
          if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
          {
            DeleteFileW(pszPathOut);
          }
          PathRemoveExtensionW(FindFileData.cFileName);
          UADeleteEntry(v6, FindFileData.cFileName);
        }
        while ( FindNextFileW((HANDLE)SearchFilter.Ptr, &FindFileData) );
        FindClose((HANDLE)SearchFilter.Ptr);
      }
      SearchFilter.Ptr = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&SearchFilter);
      Instance = CoCreateInstance(
                   &CLSID_TypeAheadSearchHistorySettings,
                   0LL,
                   1u,
                   &GUID_1d90776b_4df7_442b_b4e5_f4bd8ba98c39,
                   (LPVOID *)&SearchFilter);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(ULONGLONG, _QWORD))(*(_QWORD *)SearchFilter.Ptr + 40LL))(
                     SearchFilter.Ptr,
                     0LL);
      }
      SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU");
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&SearchFilter);
    }
  }
  SearchFilter.Ptr = 0LL;
  if ( Instance >= 0 && FindSearchVisitedGroupId((__int64 *)&SearchFilter) )
  {
    if ( DeleteUrlCacheGroup(SearchFilter.Ptr, 2u, 0LL) )
    {
      Instance = 0;
    }
    else
    {
      Instance = ResultFromKnownLastError();
    }
  }
LABEL_19:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DeleteLocalHistory,
      (unsigned int)Instance);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)Instance;
}
