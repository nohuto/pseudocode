/*
 * XREFs of ??_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadSetScrollDirection *__fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetScrollDirection::~CInputTouchPadSetScrollDirection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
