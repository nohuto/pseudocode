/*
 * XREFs of ??_EAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180020620
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FFD8 (--1AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        char a2)
{
  SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::~AccessibileAudioControlVolumeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
