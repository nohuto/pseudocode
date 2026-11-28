/*
 * XREFs of ??0?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAA@XZ @ 0x180170E0C
 * Callers:
 *     ??0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ @ 0x18017137C (--0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076BB8 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CListSetting *__fastcall SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>(
        SystemSettings::DataModel::CListSetting *a1)
{
  SystemSettings::DataModel::CListSetting *result; // rax

  SystemSettings::DataModel::CListSetting::CListSetting(a1);
  *(_QWORD *)a1 = &SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 4) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)a1 + 5) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)a1 + 26) = &SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::Converter::`vftable';
  result = a1;
  *((_QWORD *)a1 + 27) = a1;
  return result;
}
