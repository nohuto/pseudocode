/*
 * XREFs of ??_GCInputTouchpadResetAction@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180217630
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x180216F48 (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchpadResetAction::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadResetAction::~CInputTouchpadResetAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
