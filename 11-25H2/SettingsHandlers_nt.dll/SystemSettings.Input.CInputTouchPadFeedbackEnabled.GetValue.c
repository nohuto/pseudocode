/*
 * XREFs of ?GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetMinIntensityValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@AEAAJXZ
 *     ?SetTouchPadFeedbackEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this)
{
  __int64 v2; // rdx

  if ( (unsigned int)(dword_180420800 + 24) < 0x19 && (dword_1804207F4 & 2) != 0 )
  {
    SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackEnabled(this, 0);
    SystemSettings::Input::CInputTouchPadFeedbackEnabled::_SetMinIntensityValue(this, v2);
  }
  return (unsigned __int8)(dword_1804207F4 & 2) >> 1;
}
