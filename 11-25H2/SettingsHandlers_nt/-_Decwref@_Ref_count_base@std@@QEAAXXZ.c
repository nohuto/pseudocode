/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180091058
 * Callers:
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18002B8D4 (--1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18002E634 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1UserCache@UserHelpers@@EEAA@XZ @ 0x1800346A8 (--1UserCache@UserHelpers@@EEAA@XZ.c)
 *     ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x1800386EC (--1-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x18003C604 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180040C08 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057658 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005AC70 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ??1?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@XZ @ 0x1800AD3E4 (--1-$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@XZ.c)
 *     ??1?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAA@XZ @ 0x1800AD488 (--1-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1800B5010 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$?4VSaveCustomThemeHelper@Personalization@SystemSettings@@$0A@@?$weak_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAV01@AEBV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@1@@Z @ 0x180207BDC (--$-4VSaveCustomThemeHelper@Personalization@SystemSettings@@$0A@@-$weak_ptr@VSaveCustomThemeHelp.c)
 *     ??1SaveCustomThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180207D3C (--1SaveCustomThemeHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__ @ 0x1802E3410 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_BackgroundSingleton__.c)
 *     ??__FuserCache@?1??GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ @ 0x1802E4690 (--__FuserCache@-1--GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x1802E7370 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_--s_languageT.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x1802E9840 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--s_languag.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x1802EBD10 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_--s_languageHa.c)
 *     ??__FcachedForProcess@?1??GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ@YAXXZ @ 0x1802F37C0 (--__FcachedForProcess@-1--GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ@YAXX.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__ @ 0x1802F4130 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_colorFilteringSettingState__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_screenTintSettingState__ @ 0x1802F4180 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_screenTintSettingState__.c)
 *     ??__F_S_scheduler@?1??_GetStaticAmbientSchedulerStorage@details@Concurrency@@YAPEAV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ@YAXXZ @ 0x1802F41D0 (--__F_S_scheduler@-1--_GetStaticAmbientSchedulerStorage@details@Concurrency@@YAPEAV-$shared_ptr@.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance___0 @ 0x1802F5610 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--CopilotHWKeyAppItemSingl_ea_1802F5610.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__s_weakSharedHelper___0 @ 0x1802F5660 (_anonymous_namespace_--_dynamic_atexit_destructor_for__s_weakSharedHelper___0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
}
