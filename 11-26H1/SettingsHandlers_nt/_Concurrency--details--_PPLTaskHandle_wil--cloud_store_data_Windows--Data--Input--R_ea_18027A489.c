/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$4 @ 0x18027A489
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x18005F434 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1800618C4 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_Task_impl_base *v3; // rbx
  const struct std::exception_ptr *v4; // rax

  v3 = *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 80) + 8LL);
  v4 = (const struct std::exception_ptr *)std::current_exception((_QWORD *)(a2 + 32));
  Concurrency::details::_Task_impl_base::_CancelWithException(v3, v4);
  __ExceptionPtrDestroy((void *)(a2 + 32));
  return 0LL;
}
