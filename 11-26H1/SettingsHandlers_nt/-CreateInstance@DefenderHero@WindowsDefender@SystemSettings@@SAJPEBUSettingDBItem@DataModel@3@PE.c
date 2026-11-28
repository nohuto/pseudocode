/*
 * XREFs of ?CreateInstance@DefenderHero@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801F1F30
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEAPEBUSettingDBItem@53@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x1801F1D50 (--$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEA.c)
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderHero::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const struct SystemSettings::DataModel::SettingDBItem *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::WindowsDefender::DefenderHero,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
           a2,
           (__int64 *)&v3);
}
