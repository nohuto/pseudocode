/*
 * XREFs of ??1?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@XZ @ 0x1800EAD7C
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0____::_1_::dtor$5 @ 0x18027E291 (_wil--cloud_store--RunWithTelemetry__lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0____--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__::_1_::dtor$0 @ 0x18027E471 (_wil--cloud_store--unmarshal_Windows--Data--Settings--MultiTasking--MultiTaskDesktop__--_1_--dto.c)
 *     __lambda_2740560c2731d8388857367f6c05775b_::_lambda_2740560c2731d8388857367f6c05775b__::_1_::dtor$2 @ 0x18027E4E8 (__lambda_2740560c2731d8388857367f6c05775b_--_lambda_2740560c2731d8388857367f6c05775b__--_1_--dto.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$2 @ 0x180287503 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--Mul_ea_180287503.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x1802875C5 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--Mul_ea_1802875C5.c)
 *     _std::invoke__lambda_d368c3a8c8f957d4202133a95485b28f__&_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$1 @ 0x1802875D7 (_std--invoke__lambda_d368c3a8c8f957d4202133a95485b28f__-_wil--cloud_store_data_Windows--Data--Se.c)
 *     _std::_Func_impl_no_alloc__lambda_f504e48e11b16476157ab3da7c2a9ae5__unsigned_char_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskOthers___::_Do_call_::_1_::dtor$4 @ 0x1802875E9 (_std--_Func_impl_no_alloc__lambda_f504e48e11b16476157ab3da7c2a9ae5__unsigned_char_wil--cloud_sto.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1802875FB (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--M.c)
 *     _std::invoke__lambda_d368c3a8c8f957d4202133a95485b28f__&_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____::_1_::dtor$3 @ 0x1802876AB (_std--invoke__lambda_d368c3a8c8f957d4202133a95485b28f__-_wil--cloud_store_data_Wind_ea_1802876AB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>::~cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 16));
}
