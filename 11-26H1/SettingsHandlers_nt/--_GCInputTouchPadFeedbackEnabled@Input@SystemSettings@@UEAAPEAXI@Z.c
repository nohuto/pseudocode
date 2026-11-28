/*
 * XREFs of ??_GCInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBD40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801BAECC (--1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ.c)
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
