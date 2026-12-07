/*
 * XREFs of ??0?$producers_base@UImmersiveShellComponentsConfiguration@@V?$tuple@UIImmersiveShellCreationBehavior@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0ImmersiveShellComponentsConfiguration@@QEAA@PEAUHKEY__@@PEBG@Z
 * Callees:
 *     ??0?$producer_convert@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManagerInterop3@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<ImmersiveShellComponentsConfiguration,std::tuple<IImmersiveShellCreationBehavior>>::producers_base<ImmersiveShellComponentsConfiguration,std::tuple<IImmersiveShellCreationBehavior>>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::PinManager,IPinManagerInterop3,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::PinManager,IPinManagerInterop3,void>(a1);
  result = v1;
  *v1 = &winrt::impl::producer<ImmersiveShellComponentsConfiguration,IImmersiveShellCreationBehavior,void>::`vftable';
  return result;
}
