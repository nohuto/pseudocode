/*
 * XREFs of ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x1800AD90C
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&__::_1_::dtor$0 @ 0x1802D260D (_wil--details--RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-__--_1_--dtor$0.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$3 @ 0x1802D2834 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--_Contin.c)
 *     _std::invoke__lambda_7694a5e07b5e6f9c229207635383f177__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$2 @ 0x1802D2A4A (_std--invoke__lambda_7694a5e07b5e6f9c229207635383f177__-_wil--cloud_store_data_Windows--Data--Bl.c)
 *     _std::invoke__lambda_7694a5e07b5e6f9c229207635383f177__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$4 @ 0x1802D2A5C (_std--invoke__lambda_7694a5e07b5e6f9c229207635383f177__-_wil--cloud_store_data_Wind_ea_1802D2A5C.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$0 @ 0x1802D2C10 (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--Settings__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$5 @ 0x1802D2DEE (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_1802D2DEE.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x1802D3295 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_1802D3295.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1802D3349 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
}
