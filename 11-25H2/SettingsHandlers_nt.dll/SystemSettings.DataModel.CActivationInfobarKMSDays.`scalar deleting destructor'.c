/*
 * XREFs of ??_GCActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CActivationInfobarKMSDays *__fastcall SystemSettings::DataModel::CActivationInfobarKMSDays::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationInfobarKMSDays *this,
        char a2)
{
  SystemSettings::DataModel::CActivationInfobarKMSDays::~CActivationInfobarKMSDays(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
