/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x18005AED4
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x1800E53B0 (-unhandled_exception@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UPackage.c)
 *     _std::_Construct_in_place_Concurrency::details::_ExceptionHolder_std::exception_ptr_const_&_Concurrency::details::_TaskCreationCallstack__::_1_::dtor$0 @ 0x18027957C (_std--_Construct_in_place_Concurrency--details--_ExceptionHolder_std--exception_ptr_const_-_Conc.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0 @ 0x180279DA0 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_.c)
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x18027DD88 (_std--rethrow_exception_--_1_--dtor$0.c)
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$0 @ 0x180285109 (_std--_Associated_state_SystemSettings--Personalization--DesktopWallpaperHelper_--_Set_exception.c)
 *     _std::experimental::coroutine_traits_std::future_SystemSettings::Personalization::DesktopWallpaperHelper___::promise_type::unhandled_exception_::_1_::dtor$1 @ 0x18028512D (_std--experimental--coroutine_traits_std--future_SystemSettings--Personalization--DesktopWallpap.c)
 *     _std::_State_manager_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$0 @ 0x18028513F (_std--_State_manager_SystemSettings--Personalization--DesktopWallpaperHelper_--_Set_exception_--.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
