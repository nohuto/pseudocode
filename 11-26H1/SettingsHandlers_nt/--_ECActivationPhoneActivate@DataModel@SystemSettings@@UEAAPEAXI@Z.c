/*
 * XREFs of ??_ECActivationPhoneActivate@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ @ 0x18009A480 (--1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationPhoneActivate *__fastcall SystemSettings::DataModel::CActivationPhoneActivate::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        char a2)
{
  SystemSettings::DataModel::CActivationPhoneActivate::~CActivationPhoneActivate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
