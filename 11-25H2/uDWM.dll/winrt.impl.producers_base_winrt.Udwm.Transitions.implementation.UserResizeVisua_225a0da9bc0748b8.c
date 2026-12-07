/*
 * XREFs of ??0?$producers_base@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@V?$tuple@UUserResizeVisual@Transitions@Udwm@winrt@@UIUserResizeVisualNative@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 * Callees:
 *     ??0?$producer_convert@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@U1345@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>(
        __int64 a1)
{
  _QWORD *v1; // r8
  _QWORD *result; // rax

  winrt::impl::producer_convert<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,void>::producer_convert<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,void>((_QWORD *)(a1 + 8));
  result = v1;
  *v1 = &winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>::`vftable';
  return result;
}
