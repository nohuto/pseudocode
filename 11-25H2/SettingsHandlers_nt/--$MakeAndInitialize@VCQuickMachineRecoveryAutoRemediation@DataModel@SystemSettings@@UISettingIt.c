/*
 * XREFs of ??$MakeAndInitialize@VCQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x18016170C
 * Callers:
 *     ?CreateInstance@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180162630 (-CreateInstance@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18009C174 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ @ 0x180161C78 (--0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int InitResultWait; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v12; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+50h] [rbp+18h]
  void *v14; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  v13 = v4;
  if ( v4 )
  {
    v14 = v4;
    v6 = (_QWORD *)SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::CQuickMachineRecoveryAutoRemediation((SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *)v4);
    v13 = v6;
    v12 = 0LL;
    v7 = *a2;
    v8 = *(_QWORD *)(*a2 + 40);
    v6[11] = v8;
    v6[12] = v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(v8 + 32),
      (__int64)(v6 + 26));
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(*(_QWORD *)(v6[11] + 32LL));
    v5 = InitResultWait;
    if ( InitResultWait >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a1);
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)InitResultWait);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v12);
  return v5;
}
