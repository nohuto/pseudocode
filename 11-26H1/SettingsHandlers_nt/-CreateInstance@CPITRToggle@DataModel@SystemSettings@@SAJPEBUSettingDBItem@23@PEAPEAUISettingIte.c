/*
 * XREFs of ?CreateInstance@CPITRToggle@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180102430
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPITRToggle@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x1801018E4 (--$MakeAndInitialize@VCPITRToggle@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBIte.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRToggle::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const struct SystemSettings::DataModel::SettingDBItem *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CPITRToggle,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
           a2,
           &v3);
}
