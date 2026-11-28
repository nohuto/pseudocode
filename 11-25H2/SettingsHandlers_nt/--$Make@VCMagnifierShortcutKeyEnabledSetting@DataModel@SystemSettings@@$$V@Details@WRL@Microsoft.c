/*
 * XREFs of ??$Make@VCMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CC328
 * Callers:
 *     ?CreateInstance@CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D28C0 (-CreateInstance@CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CEE70 (--0CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting *v2; // rax
  SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting *)operator new(
                                                                           0xF8uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xF8uLL);
    v4 = SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting::CMagnifierShortcutKeyEnabledSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
