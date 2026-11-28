/*
 * XREFs of ??0?$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FEF7C
 * Callers:
 *     ??$Make@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@@12@XZ @ 0x1800FE980 (--$Make@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VCLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@@12@XZ @ 0x1800FEA18 (--$Make@VCLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??$Make@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@@12@XZ @ 0x1800FEAB0 (--$Make@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@12@XZ @ 0x1800FEB48 (--$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$Make@VCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@@12@XZ @ 0x1800FEBE0 (--$Make@VCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VCLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@@12@XZ @ 0x1800FEC78 (--$Make@VCLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VCLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@@12@XZ @ 0x1800FED10 (--$Make@VCLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$MakeAndInitialize@VLanguageIMESettingDBHolder@DataModel@SystemSettings@@UIInspectable@@PEAUISettingsDatabase@23@PEAU523@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUISettingsDatabase@DataModel@SystemSettings@@1@Z @ 0x1800FEE38 (--$MakeAndInitialize@VLanguageIMESettingDBHolder@DataModel@SystemSettings@@UIInspectable@@PEAUIS.c)
 *     ??$Make@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801F9090 (--$Make@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@$.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18002C010 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>(
        _QWORD *a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)a1);
  *a1 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  a1[1] = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
