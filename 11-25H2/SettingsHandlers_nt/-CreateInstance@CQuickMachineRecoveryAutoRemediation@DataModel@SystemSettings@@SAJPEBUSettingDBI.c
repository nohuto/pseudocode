/*
 * XREFs of ?CreateInstance@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180162630
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x18016170C (--$MakeAndInitialize@VCQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UISettingIt.c)
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const struct SystemSettings::DataModel::SettingDBItem *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
           a2,
           (__int64 *)&v3);
}
