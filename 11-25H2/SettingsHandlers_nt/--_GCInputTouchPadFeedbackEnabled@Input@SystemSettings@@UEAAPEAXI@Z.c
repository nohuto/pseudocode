/*
 * XREFs of ??_GCInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180217130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180216338 (--1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadFeedbackEnabled::~CInputTouchPadFeedbackEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
