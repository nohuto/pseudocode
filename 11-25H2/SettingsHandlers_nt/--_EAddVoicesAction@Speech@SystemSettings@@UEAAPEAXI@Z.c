/*
 * XREFs of ??_EAddVoicesAction@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x180132560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ @ 0x180132404 (--1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::AddVoicesAction *__fastcall SystemSettings::Speech::AddVoicesAction::`vector deleting destructor'(
        SystemSettings::Speech::AddVoicesAction *this,
        char a2)
{
  SystemSettings::Speech::AddVoicesAction::~AddVoicesAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
