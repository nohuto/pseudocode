/*
 * XREFs of ??$MakeAndInitialize@VCPITRSnapshotCadence@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x18010168C
 * Callers:
 *     ?CreateInstance@CPITRSnapshotCadence@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801023A0 (-CreateInstance@CPITRSnapshotCadence@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUIS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CPITRSnapshotCadence@DataModel@SystemSettings@@QEAA@XZ @ 0x180101B14 (--0CPITRSnapshotCadence@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPITRSnapshotCadence@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x180104E1C (-RuntimeClassInitialize@CPITRSnapshotCadence@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CPITRSnapshotCadence,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        const struct SystemSettings::DataModel::SettingDBItem **a2)
{
  void *v4; // rax
  int v5; // edi
  SystemSettings::DataModel::CPITRSnapshotCadence *v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::DataModel::CPITRSnapshotCadence *v9; // [rsp+50h] [rbp+18h]
  void *v10; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = (SystemSettings::DataModel::CPITRSnapshotCadence *)v4;
  if ( v4 )
  {
    v10 = v4;
    v6 = (SystemSettings::DataModel::CPITRSnapshotCadence *)SystemSettings::DataModel::CPITRSnapshotCadence::CPITRSnapshotCadence((SystemSettings::DataModel::CPITRSnapshotCadence *)v4);
    v9 = v6;
    v8 = 0LL;
    v5 = SystemSettings::DataModel::CPITRSnapshotCadence::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CPITRSnapshotCadence *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a1);
      (*(void (__fastcall **)(SystemSettings::DataModel::CPITRSnapshotCadence *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else if ( v6 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CPITRSnapshotCadence *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  return (unsigned int)v5;
}
