/*
 * XREFs of ??_GCInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801BACB0 (--1CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadBoostedPanningEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadBoostedPanningEnabled::~CInputTouchPadBoostedPanningEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
