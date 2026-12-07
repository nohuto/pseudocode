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
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v7; // rbx

  v4 = (winrt::Udwm::Transitions::implementation::UserResizeVisual *)operator new[](0xB0uLL, a2);
  v7 = v4;
  if ( !v4 )
  {
    return 0LL;
  }
  LOBYTE(v5) = *(_BYTE *)a2;
  winrt::Udwm::Transitions::implementation::UserResizeVisual::UserResizeVisual(v4, *a1, v5, v6);
  *(_QWORD *)v7 = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>'};
  *((_QWORD *)v7 + 2) = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>'};
  return v7;
}
