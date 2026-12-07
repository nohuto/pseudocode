/*
 * XREFs of ??_ECInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadFeedbackIntensity *__fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadFeedbackIntensity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadFeedbackIntensity::~CInputTouchPadFeedbackIntensity(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
