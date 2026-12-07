/*
 * XREFs of ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ
 *     ??1?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@XZ
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 *     _BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::BaseLanguageFeaturesRegistrar_CbsLanguageFeature__std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature______enum_PayloadType_const____::_1_::dtor$1
 *     _BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::VectorFromRange_enum_PayloadType_const____::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::LoadCollectionsForReloadCollectionHangMitigation_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation_::_1_::dtor$3
 *     std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
