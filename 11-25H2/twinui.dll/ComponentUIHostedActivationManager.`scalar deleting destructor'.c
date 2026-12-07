/*
 * XREFs of ??_GComponentUIHostedActivationManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_EComponentUIHostedActivationManager@@GJA@EAAPEAXI@Z
 * Callees:
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ComponentUIHostedActivationManager *__fastcall ComponentUIHostedActivationManager::`scalar deleting destructor'(
        ComponentUIHostedActivationManager *this,
        char a2)
{
  ComponentUIHostedActivationManager::~ComponentUIHostedActivationManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1A0);
  }
  return this;
}
