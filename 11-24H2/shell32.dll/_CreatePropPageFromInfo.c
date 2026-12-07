/*
 * XREFs of ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 *     ?AddPages@CBurnAudioCDExtension@@UEAAJPEAPEAU_PSP@@IPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     CreatePropertySheetPageW
 *     memset_0
 */

HPROPSHEETPAGE __fastcall _CreatePropPageFromInfo(const struct CDBURN_WIZPAGE *a1, LPARAM a2)
{
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)*(unsigned __int16 *)a1;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)*((_QWORD *)a1 + 1);
  constPropSheetPagePointer.pszHeaderTitle = (LPCWSTR)*((unsigned __int16 *)a1 + 2);
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.lParam = a2;
  constPropSheetPagePointer.dwFlags = 4096;
  return CreatePropertySheetPageW(&constPropSheetPagePointer);
}
