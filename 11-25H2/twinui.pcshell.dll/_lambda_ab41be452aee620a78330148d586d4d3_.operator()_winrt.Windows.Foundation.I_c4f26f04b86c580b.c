/*
 * XREFs of ??$?RAEBUIInspectable@Foundation@Windows@winrt@@AEBUPointerRoutedEventArgs@Input@Xaml@UI@23@@_lambda_ab41be452aee620a78330148d586d4d3_@@QEBA?A_PAEBUIInspectable@Foundation@Windows@winrt@@AEBUPointerRoutedEventArgs@Input@Xaml@UI@34@@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_5c6ce8dd89cb31228389be9ec285fb2d_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ?get@?$weak_ref@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
struct IUnknown *__fastcall _lambda_ab41be452aee620a78330148d586d4d3_::operator()<winrt::Windows::Foundation::IInspectable const &,winrt::Windows::UI::Xaml::Input::PointerRoutedEventArgs const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct IUnknown *result; // rax
  struct IUnknown v7; // [rsp+30h] [rbp+8h] BYREF

  result = winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::get(
             (__int64 *)a1,
             &v7);
  if ( v7.lpVtbl )
  {
    result = (struct IUnknown *)(*(__int64 (__fastcall **)(char *, __int64, __int64))(a1 + 8))(
                                  (char *)v7.lpVtbl + *(int *)(a1 + 16),
                                  a2,
                                  a3);
  }
  if ( v7.lpVtbl )
  {
    return (struct IUnknown *)winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref(&v7);
  }
  return result;
}
