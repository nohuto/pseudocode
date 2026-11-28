/*
 * XREFs of ??_ELanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18015A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ @ 0x180159E3C (--1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::LanguageIMESettingDBHolder *__fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::`vector deleting destructor'(
        SystemSettings::DataModel::LanguageIMESettingDBHolder *this,
        char a2)
{
  SystemSettings::DataModel::LanguageIMESettingDBHolder::~LanguageIMESettingDBHolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
