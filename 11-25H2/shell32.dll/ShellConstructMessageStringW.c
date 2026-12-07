/*
 * XREFs of ShellConstructMessageStringW
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 *     ?_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z
 *     ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z
 *     SHLimitInputEditChars
 * Callees:
 *     ResourceCStrToStrW
 */

__int64 ShellConstructMessageStringW(HINSTANCE a1, const WCHAR *a2, ...)
{
  PWSTR v2; // rax
  PWSTR v3; // rbx
  WCHAR Buffer[4]; // [rsp+40h] [rbp-28h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(Arguments, va);
  *(_QWORD *)Buffer = 0LL;
  v2 = ResourceCStrToStrW(a1, a2);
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
