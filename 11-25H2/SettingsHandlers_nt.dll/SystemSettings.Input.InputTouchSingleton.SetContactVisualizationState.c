/*
 * XREFs of ?SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z
 * Callers:
 *     ?SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z
 */

void __fastcall SystemSettings::Input::InputTouchSingleton::SetContactVisualizationState(
        SystemSettings::Input::InputTouchSingleton *this,
        unsigned int a2)
{
  char *v2; // [rsp+30h] [rbp+8h] BYREF
  char v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)this;
  if ( !SystemParametersInfoW(0x2019u, 0, (PVOID)a2, 3u) )
  {
    GetLastError();
  }
  v3 = 1;
  v2 = &v3;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
    (__int64)&SystemSettings::Input::g_inputTouchSingleton,
    &v2);
}
