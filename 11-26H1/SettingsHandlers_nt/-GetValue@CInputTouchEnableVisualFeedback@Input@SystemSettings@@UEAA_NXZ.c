/*
 * XREFs of ?GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ @ 0x1801C22F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::GetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  if ( !SystemParametersInfoW(0x2018u, 0, &pvParam, 0) )
  {
    pvParam = 0;
    GetLastError();
  }
  return pvParam != 0;
}
