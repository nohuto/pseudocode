/*
 * XREFs of ShellConstructMessageStringW @ 0x1800F1DD4
 * Callers:
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1800B07A8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x1800F0A40 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x1800F1B88 (-_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@.c)
 *     SHLimitInputEditChars @ 0x18019C940 (SHLimitInputEditChars.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801DDF54 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x180250394 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x180252598 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180256100 (-_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x180259358 (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180260E80 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x18026272C (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x180340E38 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z @ 0x180390044 (-_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x180390158 (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x180390518 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x18039301C (-_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803B6F48 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180426440 (-v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1804413B0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x18047A06C (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1804BECB0 (-v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x1804C0A7C (-CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1805257FC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x1800F1E68 (ResourceCStrToStrW.c)
 */

__int64 ShellConstructMessageStringW(__int64 a1, __int64 a2, ...)
{
  _WORD *v2; // rax
  void *v3; // rbx
  WCHAR Buffer[4]; // [rsp+40h] [rbp-28h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(Arguments, va);
  *(_QWORD *)Buffer = 0LL;
  v2 = (_WORD *)ResourceCStrToStrW();
  v3 = v2;
  if ( v2 )
  {
    if ( *v2 )
    {
      FormatMessageW(0x500u, v2, 0, 0, Buffer, 0, &Arguments);
    }
    else
    {
      *(_QWORD *)Buffer = v2;
      v3 = 0LL;
    }
    LocalFree(v3);
  }
  return *(_QWORD *)Buffer;
}
