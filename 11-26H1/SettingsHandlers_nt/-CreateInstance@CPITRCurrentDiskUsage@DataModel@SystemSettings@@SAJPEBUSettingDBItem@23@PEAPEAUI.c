/*
 * XREFs of ?CreateInstance@CPITRCurrentDiskUsage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180102370
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPITRCurrentDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x1801015C4 (--$MakeAndInitialize@VCPITRCurrentDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRCurrentDiskUsage::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const struct SystemSettings::DataModel::SettingDBItem *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CPITRCurrentDiskUsage,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
           a2,
           &v3);
}
