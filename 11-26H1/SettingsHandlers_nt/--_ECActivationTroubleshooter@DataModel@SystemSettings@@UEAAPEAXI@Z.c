/*
 * XREFs of ??_ECActivationTroubleshooter@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B510
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ @ 0x18009A6BC (--1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationTroubleshooter *__fastcall SystemSettings::DataModel::CActivationTroubleshooter::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        char a2)
{
  SystemSettings::DataModel::CActivationTroubleshooter::~CActivationTroubleshooter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
