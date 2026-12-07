/*
 * XREFs of ??$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEAPEBUSettingDBItem@53@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 * Callers:
 *     ?CreateInstance@DefenderHero@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0DefenderHero@WindowsDefender@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::WindowsDefender::DefenderHero,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  unsigned int v6; // ebx
  SystemSettings::WindowsDefender::DefenderHero *v7; // rdi
  __int64 v8; // rax
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::WindowsDefender::DefenderHero *v11; // [rsp+50h] [rbp+18h]

  v4 = 0LL;
  *a1 = 0LL;
  v5 = operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v7 = SystemSettings::WindowsDefender::DefenderHero::DefenderHero((SystemSettings::WindowsDefender::DefenderHero *)v5);
    v11 = v7;
    v10 = 0LL;
    v8 = *a2;
    if ( *a2 )
    {
      v4 = *(_QWORD *)(v8 + 40);
    }
    *((_QWORD *)v7 + 11) = v4;
    *((_QWORD *)v7 + 12) = v8;
    SystemSettings::WindowsDefender::DefenderHero::Evaluate((HSTRING *)v7);
    v6 = (**(__int64 (__fastcall ***)(SystemSettings::WindowsDefender::DefenderHero *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a1);
    (*(void (__fastcall **)(SystemSettings::WindowsDefender::DefenderHero *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v10);
  return v6;
}
