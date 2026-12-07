/*
 * XREFs of ??_ECSoundSentrySetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoundSentrySetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile int **__fastcall SystemSettings::DataModel::CSoundSentrySetting::`vector deleting destructor'(
        volatile int **this,
        char a2)
{
  SystemSettings::DataModel::CSoundSentrySetting::~CSoundSentrySetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
