/*
 * XREFs of ??$create_and_initialize@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAPEAVCTopLevelWindow3D@@_N@impl@winrt@@YAPEAUUserResizeVisual@implementation@Transitions@Udwm@1@AEAPEAVCTopLevelWindow3D@@$$QEA_N@Z
 * Callers:
 *     ??$make@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAPEAVCTopLevelWindow3D@@_N@winrt@@YA?A_PAEAPEAVCTopLevelWindow3D@@$$QEA_N@Z
 * Callees:
 *     ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
winrt::Udwm::Transitions::implementation::UserResizeVisual *__fastcall winrt::impl::create_and_initialize<winrt::Udwm::Transitions::implementation::UserResizeVisual,CTopLevelWindow3D * &,bool>(
        struct CTopLevelWindow3D **a1,
        const struct std::nothrow_t *a2)
{
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v3; // rax
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v4; // rbx

  v3 = (winrt::Udwm::Transitions::implementation::UserResizeVisual *)operator new[](0xB0uLL, a2);
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  winrt::Udwm::Transitions::implementation::UserResizeVisual::UserResizeVisual(v3, *a1);
  *(_QWORD *)v4 = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>'};
  *((_QWORD *)v4 + 2) = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>'};
  return v4;
}
