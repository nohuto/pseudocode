/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z
 *     ?MountThreadProc@@YAKPEAX@Z
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 *     _SaveLinkWithElevation
 *     MountCheckedImages
 *     SHChkDskDriveEx
 *     SHFormatDrive
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

HRESULT __fastcall CoCreateInstanceAsAdmin(HWND a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  HRESULT result; // eax
  _BYTE pBindOptions[20]; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+34h] [rbp-CCh]
  __int128 v10; // [rsp+38h] [rbp-C8h]
  HWND v11; // [rsp+48h] [rbp-B8h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-40h] BYREF

  *a4 = 0LL;
  *(_OWORD *)&pBindOptions[4] = 0LL;
  v10 = 0LL;
  if ( !StringFromGUID2(a2, sz, 50) )
  {
    return -2147024882;
  }
  result = StringCchPrintfW(pszName, 300LL, L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    *(_DWORD *)pBindOptions = 48;
    v11 = a1;
    v9 = 4;
    *(_OWORD *)&pBindOptions[4] = 0LL;
    v10 = 0LL;
    return CoGetObject(pszName, (BIND_OPTS *)pBindOptions, a3, a4);
  }
  return result;
}
