/*
 * XREFs of ??1?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@XZ @ 0x180146E68
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0____::_1_::dtor$11 @ 0x1802D7FA5 (_wil--cloud_store--RunWithTelemetry__lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0____--_1_--dtor$11.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__::_1_::dtor$0 @ 0x1802D81B2 (_wil--cloud_store--unmarshal_Windows--Data--Settings--MultiTasking--MultiTaskDesktop__--_1_--dto.c)
 *     __lambda_2740560c2731d8388857367f6c05775b_::_lambda_2740560c2731d8388857367f6c05775b__::_1_::dtor$2 @ 0x1802D8229 (__lambda_2740560c2731d8388857367f6c05775b_--_lambda_2740560c2731d8388857367f6c05775b__--_1_--dto.c)
 *     __lambda_533f02a626a2727b0c44b9cba655abd0_::operator()_::_1_::dtor$6 @ 0x1802D82DD (__lambda_533f02a626a2727b0c44b9cba655abd0_--operator()_--_1_--dtor$6.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$2 @ 0x1802E0E9C (_Concurrency--task_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--Mul_ea_1802E0E9C.c)
 *     _std::invoke__lambda_d368c3a8c8f957d4202133a95485b28f__&_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$1 @ 0x1802E0EF6 (_std--invoke__lambda_d368c3a8c8f957d4202133a95485b28f__-_wil--cloud_store_data_Windows--Data--Se.c)
 *     _std::invoke__lambda_d368c3a8c8f957d4202133a95485b28f__&_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$3 @ 0x1802E0F08 (_std--invoke__lambda_d368c3a8c8f957d4202133a95485b28f__-_wil--cloud_store_data_Wind_ea_1802E0F08.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x1802E0F82 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--Mul_ea_1802E0F82.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1802E0FA6 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--M.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>::~cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 16));
}
