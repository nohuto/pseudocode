/*
 * XREFs of ??$Make@VMultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled **__fastcall Microsoft::WRL::Details::Make<SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled,>(
        SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled **a1)
{
  SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *v2; // rax
  SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *v3; // rdi
  SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *v4; // rdi
  SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *)operator new(
                                                                      208LL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::MultiTaskingDropTrayEnabled(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
