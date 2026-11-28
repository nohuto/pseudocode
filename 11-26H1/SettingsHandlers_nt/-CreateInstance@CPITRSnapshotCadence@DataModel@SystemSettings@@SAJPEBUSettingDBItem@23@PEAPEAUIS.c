/*
 * XREFs of ?CreateInstance@CPITRSnapshotCadence@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801023A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPITRSnapshotCadence@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x18010168C (--$MakeAndInitialize@VCPITRSnapshotCadence@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSet.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const struct SystemSettings::DataModel::SettingDBItem *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CPITRSnapshotCadence,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
           a2,
           &v3);
}
