/*
 * XREFs of ??_GCHostedApplicationActivationManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECHostedApplicationActivationManager@@GGI@EAAPEAXI@Z
 * Callees:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CHostedApplicationActivationManager *__fastcall CHostedApplicationActivationManager::`scalar deleting destructor'(
        CHostedApplicationActivationManager *this,
        char a2)
{
  CHostedApplicationActivationManager::~CHostedApplicationActivationManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x170);
  }
  return this;
}
