/*
 * XREFs of ?get_IsApplicable@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021CFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this,
        unsigned __int8 *a2)
{
  *a2 = (unsigned __int8)(dword_1804207F0 & 0x20) >> 5;
  return 0LL;
}
