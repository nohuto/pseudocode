/*
 * XREFs of ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18039B784
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801A5964 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x18038A98C (MessageBoxHelper--TaskDialogIndirectScaled_1.c)
 */

__int64 __fastcall CFilePropSheetPage::_ShowElevationDialog(CFilePropSheetPage *this, HWND a2)
{
  __int64 result; // rax
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-69h] BYREF
  int pnButton; // [rsp+C0h] [rbp+37h] BYREF
  int pnRadioButton; // [rsp+C4h] [rbp+3Bh] BYREF
  int v7; // [rsp+C8h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+CCh] [rbp+43h]

  pnButton = 0;
  pnRadioButton = 0;
  v7 = 1;
  v8 = 50193LL;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.cbSize = 160;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v7;
  pTaskConfig.hwndParent = a2;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)TaskDialogCallbackProc;
  pTaskConfig.dwFlags = 4096;
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50194;
  pTaskConfig.pszMainInstruction = (PCWSTR)50195;
  pTaskConfig.pszContent = (PCWSTR)50196;
  pTaskConfig.cButtons = 1;
  result = MessageBoxHelper::TaskDialogIndirectScaled_1(&pTaskConfig, &pnButton, &pnRadioButton);
  if ( (int)result >= 0 )
    return pnButton != 1 ? 0x800704C7 : 0;
  return result;
}
