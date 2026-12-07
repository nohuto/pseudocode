/*
 * XREFs of ?Invoke@?$delegate@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_5c6ce8dd89cb31228389be9ec285fb2d_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RAEBUIInspectable@Foundation@Windows@winrt@@AEBUPointerRoutedEventArgs@Input@Xaml@UI@23@@_lambda_ab41be452aee620a78330148d586d4d3_@@QEBA?A_PAEBUIInspectable@Foundation@Windows@winrt@@AEBUPointerRoutedEventArgs@Input@Xaml@UI@34@@Z
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>,_lambda_5c6ce8dd89cb31228389be9ec285fb2d_>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v3 = a1 + 16;
  try
  {
    _lambda_ab41be452aee620a78330148d586d4d3_::operator()<winrt::Windows::Foundation::IInspectable const &,winrt::Windows::UI::Xaml::Input::PointerRoutedEventArgs const &>(
      v3,
      (__int64)&v6,
      (__int64)&v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
