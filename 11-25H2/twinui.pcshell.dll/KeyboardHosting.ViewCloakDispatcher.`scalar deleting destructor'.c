/*
 * XREFs of ??_GViewCloakDispatcher@KeyboardHosting@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::ViewCloakDispatcher *__fastcall KeyboardHosting::ViewCloakDispatcher::`scalar deleting destructor'(
        KeyboardHosting::ViewCloakDispatcher *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)8);
  }
  return this;
}
