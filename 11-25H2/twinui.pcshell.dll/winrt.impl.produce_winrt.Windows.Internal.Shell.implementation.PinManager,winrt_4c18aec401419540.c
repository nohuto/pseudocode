/*
 * XREFs of ?RequestPinItemAsync@?$produce@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManager@3456@@impl@winrt@@UEAAHPEAX00PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?RequestPinItemAsync@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@Uhstring@6@0USecondaryTile@StartScreen@UI@56@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::IPinManager>::RequestPinItemAsync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        winrt::impl::implements_delegate_base *a4,
        winrt::impl::implements_delegate_base **a5)
{
  __int64 v5; // rdi
  winrt::hstring *v6; // rsi
  winrt::hstring *v7; // rax
  winrt::impl::implements_delegate_base **v8; // rax
  winrt::impl::implements_delegate_base *v9; // rcx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v11; // [rsp+30h] [rbp-68h] BYREF
  char v12[8]; // [rsp+38h] [rbp-60h] BYREF
  char v13[8]; // [rsp+40h] [rbp-58h] BYREF
  char v14[8]; // [rsp+48h] [rbp-50h] BYREF
  winrt::impl::implements_delegate_base **v15; // [rsp+50h] [rbp-48h]
  char *v16; // [rsp+58h] [rbp-40h]
  __int64 v17; // [rsp+60h] [rbp-38h] BYREF
  __int64 v18; // [rsp+68h] [rbp-30h] BYREF

  v18 = a2;
  v17 = a3;
  *a5 = 0LL;
  v5 = (a1 - 8) & -(__int64)(a1 != 0);
  v15 = &v11;
  v11 = a4;
  winrt::Windows::Foundation::IUnknown::add_ref(&v11);
  try
  {
    v16 = v12;
    v6 = winrt::hstring::hstring((winrt::hstring *)v12, (const struct winrt::hstring *)&v17);
    v7 = winrt::hstring::hstring((winrt::hstring *)v13, (const struct winrt::hstring *)&v18);
    v8 = winrt::Windows::Internal::Shell::implementation::PinManager::RequestPinItemAsync(
           v5,
           (__int64)v14,
           v7,
           v6,
           (__int64 *)&v11);
    v9 = *v8;
    *v8 = 0LL;
    *a5 = v9;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v11);
  }
  return result;
}
