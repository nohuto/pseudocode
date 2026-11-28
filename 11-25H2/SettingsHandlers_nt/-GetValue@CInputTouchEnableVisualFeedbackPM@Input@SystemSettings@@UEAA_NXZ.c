/*
 * XREFs of ?GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ @ 0x18021DE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::GetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  if ( !SystemParametersInfoW(0x2018u, 0, &pvParam, 0) )
  {
    pvParam = 0;
    GetLastError();
  }
  return pvParam == 2;
}
