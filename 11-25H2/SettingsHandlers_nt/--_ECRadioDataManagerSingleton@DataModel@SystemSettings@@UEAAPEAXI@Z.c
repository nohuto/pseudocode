/*
 * XREFs of ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180222590
 * Callers:
 *     ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@WOI@EAAPEAXI@Z @ 0x180222530 (--_ECRadioDataManagerSingleton@DataModel@SystemSettings@@WOI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800392CC (--1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CRadioDataManagerSingleton *__fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CRadioDataManagerSingleton::~CRadioDataManagerSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
