/*
 * XREFs of ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     ??1Shell32Instance@@QEAA@XZ
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ
 *     __security_check_cookie
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_1
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_ShowElevationDialog(CMtPtLocal *this)
{
  int v1; // ebx
  HINSTANCE v3[2]; // [rsp+20h] [rbp-79h] BYREF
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
  pTaskConfig.hInstance = Shell32Instance::get(v3);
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
  {
    v1 = pnButton != 1;
  }
  Shell32Instance::~Shell32Instance(v3);
  return (unsigned int)v1;
}
