/*
 * XREFs of ??_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1802170F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ @ 0x1802162B8 (--1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadEnableTouchPad::~CInputTouchPadEnableTouchPad(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
