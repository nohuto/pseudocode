/*
 * XREFs of ??_GInputAppLifecycleController@KeyboardHosting@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1InputAppLifecycleController@KeyboardHosting@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::InputAppLifecycleController *__fastcall KeyboardHosting::InputAppLifecycleController::`scalar deleting destructor'(
        KeyboardHosting::InputAppLifecycleController *this,
        char a2)
{
  KeyboardHosting::InputAppLifecycleController::~InputAppLifecycleController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x240);
  }
  return this;
}
