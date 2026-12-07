/*
 * XREFs of ??0?$producer_convert@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManagerInterop3@@X@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producers_base@UImmersiveShellComponentsConfiguration@@V?$tuple@UIImmersiveShellCreationBehavior@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@UPinManager@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UPinManager@Shell@Internal@Windows@winrt@@UIPinManagerInterop3@@@std@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$ChainInterfaces@UITabletModePositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::PinManager,IPinManagerInterop3,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::PinManager,IPinManagerInterop3,void>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ChainInterfaces<ITabletModePositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::ChainInterfaces<ITabletModePositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  result = v1;
  *v1 = &winrt::impl::producer<ImmersiveShellComponentsConfiguration,IImmersiveShellCreationBehavior,void>::`vftable';
  return result;
}
