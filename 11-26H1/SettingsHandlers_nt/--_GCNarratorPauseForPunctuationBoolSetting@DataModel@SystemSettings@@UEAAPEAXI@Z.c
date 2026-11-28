/*
 * XREFs of ??_GCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180083ADC
 * Callers:
 *     ??_ECNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180083950 (--_ECNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800832D4 (--1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *__fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::~CNarratorPauseForPunctuationBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
