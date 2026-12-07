/*
 * XREFs of ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadSetCursorSpeed *__fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetCursorSpeed *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetCursorSpeed::~CInputTouchPadSetCursorSpeed(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
