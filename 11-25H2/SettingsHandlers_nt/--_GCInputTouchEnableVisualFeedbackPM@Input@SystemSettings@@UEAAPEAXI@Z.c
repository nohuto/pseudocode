/*
 * XREFs of ??_GCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18021DC70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA@XZ @ 0x18021DBA8 (--1CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *__fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        char a2)
{
  SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::~CInputTouchEnableVisualFeedbackPM(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
