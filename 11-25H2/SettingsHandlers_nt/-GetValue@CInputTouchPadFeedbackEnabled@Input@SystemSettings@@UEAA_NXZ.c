/*
 * XREFs of ?GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18021A010
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetMinIntensityValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@AEAAJXZ @ 0x18021CAC0 (-_SetMinIntensityValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@AEAAJXZ.c)
 *     ?SetTouchPadFeedbackEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1802205F8 (-SetTouchPadFeedbackEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this)
{
  if ( (unsigned int)(dword_180420800 + 24) < 0x19 && (dword_1804207F4 & 2) != 0 )
  {
    SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackEnabled(this, 0);
    SystemSettings::Input::CInputTouchPadFeedbackEnabled::_SetMinIntensityValue(this);
  }
  return (unsigned __int8)(dword_1804207F4 & 2) >> 1;
}
