/*
 * XREFs of ?get_IsEnabled@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021DFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::get_IsEnabled(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        bool *a2)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  if ( !SystemParametersInfoW(0x2018u, 0, &pvParam, 0) )
  {
    pvParam = 0;
    GetLastError();
  }
  *a2 = pvParam != 0;
  return 0LL;
}
