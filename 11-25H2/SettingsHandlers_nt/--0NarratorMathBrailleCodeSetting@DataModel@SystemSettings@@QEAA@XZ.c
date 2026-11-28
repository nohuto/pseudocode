/*
 * XREFs of ??0NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180097EBC
 * Callers:
 *     ??$Make@VNarratorMathBrailleCodeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VNarratorMathBrailleCodeSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800967D0 (--$Make@VNarratorMathBrailleCodeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076BB8 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@QEAA@V?$initializer_list@UMathBrailleCodeEntry@DataModel@SystemSettings@@@1@AEBV?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@1@@Z @ 0x18009730C (--0-$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V-$allocator@UMathBrailleCodeEntry@D.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::NarratorMathBrailleCodeSetting *__fastcall SystemSettings::DataModel::NarratorMathBrailleCodeSetting::NarratorMathBrailleCodeSetting(
        SystemSettings::DataModel::NarratorMathBrailleCodeSetting *this)
{
  _BYTE *v2; // r8
  const void *v4[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v5[14]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v6; // [rsp+B0h] [rbp+47h] BYREF

  v4[2] = this;
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::NarratorMathBrailleCodeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5[0] = L"ASCIIMath";
  v5[1] = L"SystemSettings_Accessibility_Narrator_MathBrailleCode_ASCIIMath";
  v5[2] = L"LaTeX";
  v5[3] = L"SystemSettings_Accessibility_Narrator_MathBrailleCode_LaTeX";
  v5[4] = L"Nemeth";
  v5[5] = L"SystemSettings_Accessibility_Narrator_MathBrailleCode_Nemeth";
  v5[6] = L"Swedish";
  v5[7] = L"SystemSettings_Accessibility_Narrator_MathBrailleCode_Swedish";
  v5[8] = L"UEB";
  v5[9] = L"SystemSettings_Accessibility_Narrator_MathBrailleCode_UEB";
  v5[10] = L"CMU";
  v5[11] = L"SystemSettings_Accessibility_Narrator_MathBrailleCode_CMU";
  v5[12] = L"Vietnam";
  v5[13] = L"SystemSettings_Accessibility_Narrator_MathBrailleCode_Vietnam";
  v4[0] = v5;
  v4[1] = &v6;
  std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::vector<SystemSettings::DataModel::MathBrailleCodeEntry>(
    (_QWORD *)this + 26,
    v4,
    v2);
  return this;
}
