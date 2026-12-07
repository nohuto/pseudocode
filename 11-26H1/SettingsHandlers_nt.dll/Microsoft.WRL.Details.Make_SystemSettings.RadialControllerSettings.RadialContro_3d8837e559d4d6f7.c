/*
 * XREFs of ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z
 * Callees:
 *     ??0RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,>(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting **a1)
{
  void *v2; // rax
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v3; // rdi
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(264LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::RadialControllerAvailableAppSetting((SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
