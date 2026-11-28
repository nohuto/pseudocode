/*
 * XREFs of ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x180171708
 * Callers:
 *     Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_6169d35c0b1872143444df527b30e1bc__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short___ @ 0x18016F104 (Microsoft--WRL--Details--Make_SystemSettings--Personalization--Background_StickersDialogHandler_.c)
 *     Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_ab4e36f7790c22ef947d2c14953883f1__&__lambda_dd34dac01318e80b74abc2f1ce041385__&_unsigned_short_const___ @ 0x18016F200 (Microsoft--WRL--Details--Make_SystemSettings--Personalization--Background_StickersD_ea_18016F200.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x18003F254 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180058574 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180075FB0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::Background_StickersDialogHandler::Background_StickersDialogHandler(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)a1);
  *(_QWORD *)a1 = &SystemSettings::Personalization::Background_StickersDialogHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(a1 + 272) = 0LL;
  std::_Func_class<long,>::_Reset_move(a1 + 216, a2);
  *(_QWORD *)(a1 + 336) = 0LL;
  std::_Func_class<long,>::_Reset_move(a1 + 280, a3);
  *(_OWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_WORD *)a4 = 0;
  std::_Func_class<void,>::~_Func_class<void,>(a2, v8);
  std::_Func_class<void,>::~_Func_class<void,>(a3, v9);
  std::wstring::_Tidy_deallocate((void **)a4);
  return a1;
}
