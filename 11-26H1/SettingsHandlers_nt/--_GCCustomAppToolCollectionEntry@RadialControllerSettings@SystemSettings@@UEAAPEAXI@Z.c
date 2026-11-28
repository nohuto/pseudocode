/*
 * XREFs of ??_GCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180218380
 * Callers:
 *     ??_ECCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180218370 (--_ECCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180218284 (--1CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *__fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::~CCustomAppToolCollectionEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
