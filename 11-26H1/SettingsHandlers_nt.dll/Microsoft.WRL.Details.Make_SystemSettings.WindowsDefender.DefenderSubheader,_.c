/*
 * XREFs of ??$Make@VDefenderSubheader@WindowsDefender@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDefenderSubheader@WindowsDefender@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@DefenderSubheader@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0DefenderSubheader@WindowsDefender@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::WindowsDefender::DefenderSubheader **__fastcall Microsoft::WRL::Details::Make<SystemSettings::WindowsDefender::DefenderSubheader,>(
        SystemSettings::WindowsDefender::DefenderSubheader **a1)
{
  SystemSettings::WindowsDefender::DefenderSubheader *v2; // rax
  SystemSettings::WindowsDefender::DefenderSubheader *v3; // rdi
  SystemSettings::WindowsDefender::DefenderSubheader *v4; // rdi
  SystemSettings::WindowsDefender::DefenderSubheader *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::WindowsDefender::DefenderSubheader *)operator new(
                                                               216LL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v4 = SystemSettings::WindowsDefender::DefenderSubheader::DefenderSubheader(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::WindowsDefender::DefenderSubheader *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
