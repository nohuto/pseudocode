/*
 * XREFs of ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ @ 0x1801BB68C (--1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSetCursorSpeed *__fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetCursorSpeed *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetCursorSpeed::~CInputTouchPadSetCursorSpeed(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
