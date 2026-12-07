/*
 * XREFs of ??0?$produce@UWASDKInitializationWrapper@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@UWASDKInitializationWrapper@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@UWASDKInitializationWrapper@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<WASDKInitializationWrapper,winrt::Windows::Foundation::IInspectable>::produce<WASDKInitializationWrapper,winrt::Windows::Foundation::IInspectable>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<WASDKInitializationWrapper,winrt::Windows::Foundation::IInspectable,void>::produce_base<WASDKInitializationWrapper,winrt::Windows::Foundation::IInspectable,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce<WASDKInitializationWrapper,winrt::Windows::Foundation::IInspectable>::`vftable';
  return result;
}
