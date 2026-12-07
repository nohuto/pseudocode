/*
 * XREFs of ??_ECPITRToggle@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPITRToggle@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CPITRToggle *__fastcall SystemSettings::DataModel::CPITRToggle::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRToggle *this,
        char a2)
{
  SystemSettings::DataModel::CPITRToggle::~CPITRToggle(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
