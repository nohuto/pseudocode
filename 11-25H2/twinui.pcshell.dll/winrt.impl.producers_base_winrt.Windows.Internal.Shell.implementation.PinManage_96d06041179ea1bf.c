/*
 * XREFs of ??0?$producers_base@UPinManager@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UPinManager@Shell@Internal@Windows@winrt@@UIPinManagerInterop3@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$producer_convert@UPinManager@implementation@Shell@Internal@Windows@winrt@@U13456@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManagerInterop3@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::PinManager,std::tuple<winrt::Windows::Internal::Shell::PinManager,IPinManagerInterop3>>::producers_base<winrt::Windows::Internal::Shell::implementation::PinManager,std::tuple<winrt::Windows::Internal::Shell::PinManager,IPinManagerInterop3>>(
        __int64 a1)
{
  _QWORD *v1; // r8
  _QWORD *v2; // r8
  _QWORD *result; // rax

  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::PinManager,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::PinManager,void>((_QWORD *)(a1 + 8));
  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::PinManager,IPinManagerInterop3,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::PinManager,IPinManagerInterop3,void>(v1);
  result = v2;
  *v2 = &winrt::impl::producer<ImmersiveShellComponentsConfiguration,IImmersiveShellCreationBehavior,void>::`vftable';
  return result;
}
