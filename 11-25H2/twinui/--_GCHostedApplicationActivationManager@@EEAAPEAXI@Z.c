/*
 * XREFs of ??_GCHostedApplicationActivationManager@@EEAAPEAXI@Z @ 0x18014CEF0
 * Callers:
 *     ??_ECHostedApplicationActivationManager@@GGI@EAAPEAXI@Z @ 0x18014CE60 (--_ECHostedApplicationActivationManager@@GGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18014CCA4 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 */

CHostedApplicationActivationManager *__fastcall CHostedApplicationActivationManager::`scalar deleting destructor'(
        CHostedApplicationActivationManager *this,
        char a2)
{
  CHostedApplicationActivationManager::~CHostedApplicationActivationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x170);
  return this;
}
