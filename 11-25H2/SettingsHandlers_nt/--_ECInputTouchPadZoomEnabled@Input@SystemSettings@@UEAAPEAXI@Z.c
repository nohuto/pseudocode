/*
 * XREFs of ??_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1802175B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180216DFC (--1CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadZoomEnabled::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadZoomEnabled::~CInputTouchPadZoomEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
