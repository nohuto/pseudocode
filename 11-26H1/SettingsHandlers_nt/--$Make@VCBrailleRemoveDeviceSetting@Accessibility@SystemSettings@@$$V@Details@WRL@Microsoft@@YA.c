/*
 * XREFs of ??$Make@VCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180027CC4
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037460 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D9A0 (--0CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleRemoveDeviceSetting,>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v2; // rax
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v8; // [rsp+68h] [rbp+20h]

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *)operator new(
                                                                       0x118uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0x118uLL);
    v4 = SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::CBrailleRemoveDeviceSetting(v3);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
