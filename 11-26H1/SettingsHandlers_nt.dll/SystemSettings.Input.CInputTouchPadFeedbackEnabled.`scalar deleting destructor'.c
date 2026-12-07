/*
 * XREFs of ??_GCInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadFeedbackEnabled::~CInputTouchPadFeedbackEnabled(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
