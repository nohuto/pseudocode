/*
 * XREFs of ??_ECServiceModule@@UEAAPEAXI@Z @ 0x18001D380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CD9C (--1CServiceModule@@UEAA@XZ.c)
 */

CServiceModule *__fastcall CServiceModule::`vector deleting destructor'(CServiceModule *this, char a2)
{
  CServiceModule::~CServiceModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
