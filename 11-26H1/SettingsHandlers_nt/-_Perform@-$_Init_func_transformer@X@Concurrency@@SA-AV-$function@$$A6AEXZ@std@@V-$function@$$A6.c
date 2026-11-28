/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1800FB3D4
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800FAF64 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_05c8e75cd69bad792_ea_1800FAF64.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_28234a5da7300f4b318342b252b5c4b8__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800FB030 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_28234a5da7300f4b3_ea_1800FB030.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800FB0FC (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_67376dacdcbc8defc_ea_1800FB0FC.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_8b59e9fea287441c9f24b7cbbb7115d6__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800FB1C8 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_8b59e9fea287441c9_ea_1800FB1C8.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_91a0b82df6779c4125b92fdfa74fdac6__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800FD46C (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_91a0b82df6779c412_ea_1800FD46C.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800FD538 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_a8664e70974eb7ec4_ea_1800FD538.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9c05e71b9388a44223d0384fc7f3fe7__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800FD604 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_b9c05e71b9388a442_ea_1800FD604.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800FD6D0 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_f1dbb7c63f6728a47_ea_1800FD6D0.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x1800FB324 (-_MakeVoidToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEXZ@std@@AEBV-$function@$$A6AXXZ@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::_Init_func_transformer<void>::_Perform(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx

  Concurrency::details::_MakeVoidToUnitFunc(a1, a2);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    a2,
    v4);
  return a1;
}
