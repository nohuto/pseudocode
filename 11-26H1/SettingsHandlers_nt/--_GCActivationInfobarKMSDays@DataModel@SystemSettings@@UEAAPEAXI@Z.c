/*
 * XREFs of ??_GCActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAA@XZ @ 0x18009A3D8 (--1CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationInfobarKMSDays *__fastcall SystemSettings::DataModel::CActivationInfobarKMSDays::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationInfobarKMSDays *this,
        char a2)
{
  SystemSettings::DataModel::CActivationInfobarKMSDays::~CActivationInfobarKMSDays(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
