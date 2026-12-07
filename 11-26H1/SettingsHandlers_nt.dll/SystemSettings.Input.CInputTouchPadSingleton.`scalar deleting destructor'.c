/*
 * XREFs of ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSingleton@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadSingleton *__fastcall SystemSettings::Input::CInputTouchPadSingleton::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSingleton::~CInputTouchPadSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
