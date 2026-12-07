/*
 * XREFs of ??_GCInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchEnableVisualFeedback *__fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this,
        char a2)
{
  SystemSettings::Input::CInputTouchEnableVisualFeedback::~CInputTouchEnableVisualFeedback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
