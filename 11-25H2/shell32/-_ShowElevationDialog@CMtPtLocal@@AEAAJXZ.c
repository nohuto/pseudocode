/*
 * XREFs of ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1805C5458
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805C3E40 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x1803923BC (MessageBoxHelper--TaskDialogIndirectScaled_1.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1805C20C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805C6444 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_ShowElevationDialog(CMtPtLocal *this)
{
  int v1; // ebx
  HMODULE v3[2]; // [rsp+20h] [rbp-79h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-69h] BYREF
  int pnButton; // [rsp+D0h] [rbp+37h] BYREF
  int pnRadioButton; // [rsp+D4h] [rbp+3Bh] BYREF
  int v7; // [rsp+D8h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+DCh] [rbp+43h]

  pnButton = 0;
  pnRadioButton = 0;
  v7 = 1;
  v8 = 50177LL;
  v3[0] = 0LL;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.cbSize = 160;
  pTaskConfig.hInstance = Shell32Instance::get((Shell32Instance *)v3);
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50178;
  pTaskConfig.pszMainInstruction = (PCWSTR)50179;
  pTaskConfig.pszContent = (PCWSTR)50180;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v7;
  pTaskConfig.cButtons = 1;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)TaskDialogCallbackProc;
  v1 = MessageBoxHelper::TaskDialogIndirectScaled_1(&pTaskConfig, &pnButton, &pnRadioButton);
  if ( v1 >= 0 )
    v1 = pnButton != 1;
  Shell32Instance::~Shell32Instance(v3);
  return (unsigned int)v1;
}
