/*
 * XREFs of ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x18005A3BC
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&__::_1_::dtor$0 @ 0x180279483 (_wil--details--RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-__--_1_--dtor$0.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$3 @ 0x180279672 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--_Contin.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$0 @ 0x1802799CB (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--Settings__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$5 @ 0x180279BBB (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_180279BBB.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x18027A152 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18027A152.c)
 *     _std::_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$2 @ 0x18027A218 (_std--_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil--cloud_sto.c)
 *     _std::_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$4 @ 0x18027A22A (_std--_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_w_ea_18027A22A.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x18027A24E (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
}
