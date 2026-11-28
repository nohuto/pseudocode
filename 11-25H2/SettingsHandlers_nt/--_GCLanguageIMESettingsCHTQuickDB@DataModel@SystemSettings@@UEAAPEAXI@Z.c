/*
 * XREFs of ??_GCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180159FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18007773C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
