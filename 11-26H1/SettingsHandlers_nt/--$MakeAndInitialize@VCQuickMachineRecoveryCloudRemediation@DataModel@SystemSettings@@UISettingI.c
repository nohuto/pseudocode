/*
 * XREFs of ??$MakeAndInitialize@VCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x1801065F4
 * Callers:
 *     ?CreateInstance@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180107330 (-CreateInstance@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAA@XZ @ 0x180106AE0 (--0CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x180108010 (-RuntimeClassInitialize@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAAJPEB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        const struct SystemSettings::DataModel::SettingDBItem **a2)
{
  void *v4; // rax
  int v5; // edi
  SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *v9; // [rsp+50h] [rbp+18h]
  void *v10; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = (SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *)v4;
  if ( v4 )
  {
    v10 = v4;
    v6 = (SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *)SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::CQuickMachineRecoveryCloudRemediation((SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *)v4);
    v9 = v6;
    v8 = 0LL;
    v5 = SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a1);
      (*(void (__fastcall **)(SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else if ( v6 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  return (unsigned int)v5;
}
