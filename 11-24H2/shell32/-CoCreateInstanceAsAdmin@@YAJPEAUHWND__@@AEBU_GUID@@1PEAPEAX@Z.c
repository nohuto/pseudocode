/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802501CC
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801A5964 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18025CE08 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     SHChkDskDriveEx @ 0x180266BE4 (SHChkDskDriveEx.c)
 *     SHFormatDrive @ 0x180266ED0 (SHFormatDrive.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x180450CB4 (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     MountCheckedImages @ 0x18045260C (MountCheckedImages.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180453020 (-MountThreadProc@@YAKPEAX@Z.c)
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B360 (-ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICon.c)
 *     _SaveLinkWithElevation @ 0x18048CB68 (_SaveLinkWithElevation.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805AE320 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
    return -2147024882;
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
