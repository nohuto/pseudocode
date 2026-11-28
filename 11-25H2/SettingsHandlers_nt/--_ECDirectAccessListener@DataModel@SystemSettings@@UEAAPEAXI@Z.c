/*
 * XREFs of ??_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010E720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDirectAccessListener@DataModel@SystemSettings@@UEAA@XZ @ 0x180037C18 (--1CDirectAccessListener@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CDirectAccessListener *__fastcall SystemSettings::DataModel::CDirectAccessListener::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessListener *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessListener::~CDirectAccessListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
