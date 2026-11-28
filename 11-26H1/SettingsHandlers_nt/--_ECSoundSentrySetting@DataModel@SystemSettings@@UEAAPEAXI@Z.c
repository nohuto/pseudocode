/*
 * XREFs of ??_ECSoundSentrySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C610
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSoundSentrySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C1BC (--1CSoundSentrySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSoundSentrySetting *__fastcall SystemSettings::DataModel::CSoundSentrySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        char a2)
{
  SystemSettings::DataModel::CSoundSentrySetting::~CSoundSentrySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
