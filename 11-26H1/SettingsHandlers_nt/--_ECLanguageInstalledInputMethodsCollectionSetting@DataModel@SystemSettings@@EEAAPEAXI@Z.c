/*
 * XREFs of ??_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x1800F2CC0
 * Callers:
 *     ??_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@GCA@EAAPEAXI@Z @ 0x1800F29F0 (--_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800F26F8 (--1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::~CLanguageInstalledInputMethodsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
