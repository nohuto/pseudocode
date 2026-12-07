/*
 * XREFs of ??_ECPITRSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CPITRSingleton *__fastcall SystemSettings::DataModel::CPITRSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSingleton::~CPITRSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
