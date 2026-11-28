/*
 * XREFs of ??_ECServiceModule@@UEAAPEAXI@Z @ 0x18001BB00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001B634 (--1CServiceModule@@UEAA@XZ.c)
 */

CServiceModule *__fastcall CServiceModule::`vector deleting destructor'(CServiceModule *this, char a2)
{
  CServiceModule::~CServiceModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
