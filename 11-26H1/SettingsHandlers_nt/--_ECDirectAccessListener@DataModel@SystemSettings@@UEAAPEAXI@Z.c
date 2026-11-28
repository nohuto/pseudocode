/*
 * XREFs of ??_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B4720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDirectAccessListener@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B46A8 (--1CDirectAccessListener@DataModel@SystemSettings@@UEAA@XZ.c)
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
