/*
 * XREFs of ??$Make@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180027AF4
 * Callers:
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180033754 (-CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D7F8 (--0CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleModifyDeviceSetting,>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v2; // rax
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v8; // [rsp+68h] [rbp+20h]

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)operator new(
                                                                       0x140uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0x140uLL);
    v4 = SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CBrailleModifyDeviceSetting(v3);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
