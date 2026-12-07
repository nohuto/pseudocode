/*
 * XREFs of ??$Make@VCHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting,>(
        SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting **a1)
{
  void *v2; // rax
  SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *v3; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(240LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::CHighContrastShortcutPlaySoundSetting((SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
