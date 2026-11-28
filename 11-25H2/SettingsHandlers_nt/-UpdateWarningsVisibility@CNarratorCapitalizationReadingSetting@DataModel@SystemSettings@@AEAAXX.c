/*
 * XREFs of ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E6804
 * Callers:
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E3E60 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PE.c)
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800E5CD0 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x1800E4BD8 (-Notify@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataM.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32),
    (const WCHAR *)&stru_180378190,
    a3);
  if ( *((_QWORD *)this + 45) != 1LL )
  {
    v5 = 3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
      v4,
      (__int64)&v5);
  }
}
