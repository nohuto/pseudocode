/*
 * XREFs of ?CreateInstance@CPITRSnapshotRetention@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180102400
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPITRSnapshotRetention@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x18010181C (--$MakeAndInitialize@VCPITRSnapshotRetention@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const struct SystemSettings::DataModel::SettingDBItem *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CPITRSnapshotRetention,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
           a2,
           &v3);
}
