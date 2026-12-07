/*
 * XREFs of ??0?$pair@V?$shared_ptr@VPinOperationContext@@@std@@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@std@@QEAA@AEBU01@@Z
 * Callers:
 *     _anonymous_namespace_::PinConsentPromptManager::_PinConsentPromptManager
 *     _anonymous_namespace_::PinConsentPromptManager::IsPromptOutstandingForPinOperation
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

_QWORD *__fastcall std::pair<std::shared_ptr<PinOperationContext>,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>>::pair<std::shared_ptr<PinOperationContext>,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  winrt::impl::implements_delegate_base **v4; // rcx

  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(a1, a2);
  v4 += 2;
  *v4 = *(winrt::impl::implements_delegate_base **)(v3 + 16);
  winrt::Windows::Foundation::IUnknown::add_ref(v4);
  return a1;
}
