/*
 * XREFs of ??1?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::ManageTaskbarPin_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::ApplyTaskbarLayout__long_(__cdecl_CPinnedList::_)(void)__::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::ApplyTaskbarLayout_enum_TaskbarLayoutType_int_long_(__cdecl_CPinnedList::_)(enum_TaskbarLayoutType_int)__::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync_PinManagerTelemetry::PinManagerRequestPinItem__::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::IsItemPinned_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::IsPinAllowed_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::MoveTaskbarPin_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::PinItemFromTrustedCaller_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::RequestPinItemAsync_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::RequestPinItemAsync_::_1_::dtor$3
 * Callees:
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release(v1);
  }
  return result;
}
