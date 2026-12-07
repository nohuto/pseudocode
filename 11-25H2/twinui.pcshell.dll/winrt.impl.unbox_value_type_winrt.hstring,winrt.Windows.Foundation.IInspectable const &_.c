/*
 * XREFs of ??$unbox_value_type@Uhstring@winrt@@AEBUIInspectable@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIInspectable@Foundation@Windows@1@@Z
 * Callers:
 *     ??$unbox_value@Uhstring@winrt@@@winrt@@YA?AUhstring@0@AEBUIInspectable@Foundation@Windows@0@@Z
 * Callees:
 *     ??$as@U?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@Uhstring@4@@impl@winrt@@QEBA@XZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 **__fastcall winrt::impl::unbox_value_type<winrt::hstring,winrt::Windows::Foundation::IInspectable const &>(
        volatile signed __int32 **a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *))
{
  __int64 *v3; // rax
  unsigned int v5; // [rsp+28h] [rbp-40h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  _BYTE pExceptionObject[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF

  if ( !*a2 )
  {
    v5 = 0;
    v6 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_no_interface, &v5);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  v3 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IReference<winrt::hstring>>(a2, &v8);
  winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<winrt::hstring>,winrt::hstring>::Value(
    v3,
    a1);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  return a1;
}
