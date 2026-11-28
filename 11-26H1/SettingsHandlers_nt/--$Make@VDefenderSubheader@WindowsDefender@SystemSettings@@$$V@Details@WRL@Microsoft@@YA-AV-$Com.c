/*
 * XREFs of ??$Make@VDefenderSubheader@WindowsDefender@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDefenderSubheader@WindowsDefender@SystemSettings@@@12@XZ @ 0x1801F1A78
 * Callers:
 *     ?CreateInstance@DefenderSubheader@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801F1CC0 (-CreateInstance@DefenderSubheader@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0DefenderSubheader@WindowsDefender@SystemSettings@@QEAA@XZ @ 0x1801F1BC0 (--0DefenderSubheader@WindowsDefender@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::WindowsDefender::DefenderSubheader,>(__int64 *a1)
{
  SystemSettings::WindowsDefender::DefenderSubheader *v2; // rax
  SystemSettings::WindowsDefender::DefenderSubheader *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::WindowsDefender::DefenderSubheader *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::WindowsDefender::DefenderSubheader *)operator new(
                                                               0xD8uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v4 = SystemSettings::WindowsDefender::DefenderSubheader::DefenderSubheader(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
