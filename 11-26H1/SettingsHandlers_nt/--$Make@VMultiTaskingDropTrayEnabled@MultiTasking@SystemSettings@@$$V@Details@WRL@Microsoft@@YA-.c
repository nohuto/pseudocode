/*
 * XREFs of ??$Make@VMultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@@12@XZ @ 0x1801DCE50
 * Callers:
 *     ?CreateInstance@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801E3D20 (-CreateInstance@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@Da.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1BB4 (--0MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled,>(
        __int64 *a1)
{
  SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *v2; // rax
  SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *)operator new(
                                                                      0xD0uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::MultiTaskingDropTrayEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
