/*
 * XREFs of ??_GCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180258260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180258184 (--1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CCustomAppToolCollection *__fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CCustomAppToolCollection::~CCustomAppToolCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
