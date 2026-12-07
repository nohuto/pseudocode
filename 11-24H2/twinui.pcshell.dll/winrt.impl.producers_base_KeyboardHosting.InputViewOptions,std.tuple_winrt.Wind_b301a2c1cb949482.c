/*
 * XREFs of ??0?$producers_base@UInputViewOptions@KeyboardHosting@@V?$tuple@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0InputViewOptions@KeyboardHosting@@QEAA@_N000W4ViewAnimationKind@1Shell@Internal@Windows@winrt@@W4ViewEffectKind@13456@W4ViewZOrder@13456@URect@Foundation@56@U?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@56@@Z
 * Callees:
 *     ??0?$producer_convert@UInputViewOptions@KeyboardHosting@@UIViewOptions@2Shell@Internal@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producers_base<KeyboardHosting::InputViewOptions,std::tuple<winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>>::producers_base<KeyboardHosting::InputViewOptions,std::tuple<winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>>(
        _QWORD *a1)
{
  __int64 v1; // rcx

  winrt::impl::producer_convert<KeyboardHosting::InputViewOptions,winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions,void>::producer_convert<KeyboardHosting::InputViewOptions,winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions,void>(a1);
  return v1;
}
