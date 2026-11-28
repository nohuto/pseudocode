/*
 * XREFs of ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x18048B6C4
 * Callers:
 *     _SaveLinkWithElevation @ 0x18048CB68 (_SaveLinkWithElevation.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x18038A98C (MessageBoxHelper--TaskDialogIndirectScaled_1.c)
 */

__int64 __fastcall _ShowElevationDialog(HWND a1)
{
  __int64 result; // rax
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-69h] BYREF
  int pnButton; // [rsp+C0h] [rbp+37h] BYREF
  int pnRadioButton; // [rsp+C4h] [rbp+3Bh] BYREF
  int v6; // [rsp+C8h] [rbp+3Fh] BYREF
  __int64 v7; // [rsp+CCh] [rbp+43h]

  pnButton = 0;
  pnRadioButton = 0;
  v6 = 1;
  v7 = 50198LL;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.cbSize = 160;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v6;
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)TaskDialogCallbackProc;
  pTaskConfig.dwFlags = 4096;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50199;
  pTaskConfig.pszMainInstruction = (PCWSTR)50200;
  pTaskConfig.pszContent = (PCWSTR)50201;
  pTaskConfig.cButtons = 1;
  pTaskConfig.hwndParent = a1;
  result = MessageBoxHelper::TaskDialogIndirectScaled_1(&pTaskConfig, &pnButton, &pnRadioButton);
  if ( (int)result >= 0 )
    return pnButton != 1;
  return result;
}
