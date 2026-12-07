/*
 * XREFs of ??1?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     __lambda_2740560c2731d8388857367f6c05775b_::_lambda_2740560c2731d8388857367f6c05775b__::_1_::dtor$2
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_FinalizeAndRunContinuations_::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$2
 *     _std::_Func_impl_no_alloc__lambda_f504e48e11b16476157ab3da7c2a9ae5__unsigned_char_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskOthers___::_Do_call_::_1_::dtor$4
 *     _std::invoke__lambda_d368c3a8c8f957d4202133a95485b28f__&_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$1
 *     _std::invoke__lambda_d368c3a8c8f957d4202133a95485b28f__&_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$3
 *     _wil::cloud_store::RunWithTelemetry__lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0____::_1_::dtor$5
 *     _wil::cloud_store::unmarshal_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>::~cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 16));
}
