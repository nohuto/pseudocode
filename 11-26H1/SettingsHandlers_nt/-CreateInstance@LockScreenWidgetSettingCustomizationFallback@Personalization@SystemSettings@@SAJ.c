/*
 * XREFs of ?CreateInstance@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@SAJPEAPEAV123@@Z @ 0x18015A874
 * Callers:
 *     ?GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015EC20 (-GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@QEAA@XZ @ 0x180154458 (--0LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::CreateInstance(
        struct SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback **a1)
{
  void *v2; // rax
  struct SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = 0LL;
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::LockScreenWidgetSettingCustomizationFallback((SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *)v2);
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v6);
  if ( a1 )
  {
    *a1 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBED,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    if ( v3 )
      (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *))(*(_QWORD *)v3 + 16LL))(v3);
    return 2147942414LL;
  }
}
