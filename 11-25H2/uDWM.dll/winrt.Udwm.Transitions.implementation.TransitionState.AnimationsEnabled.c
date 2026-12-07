/*
 * XREFs of ?AnimationsEnabled@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA_NXZ
 * Callers:
 *     ?get_AnimationsEnabled@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ??$as@UITransitionAnimationVisualNative@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionAnimationVisualNative@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Udwm::Transitions::implementation::TransitionState::AnimationsEnabled(
        winrt::Udwm::Transitions::implementation::TransitionState *this)
{
  __int64 (__fastcall ****v1)(_QWORD, __int64 *, __int64 *); // rbx
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rbx
  CTopLevelWindow3D *v3; // rax
  char ShouldShowTransition; // di
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v1 = (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))((char *)this + 104);
  if ( !winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 13, &v6) )
  {
    return 1;
  }
  winrt::impl::as<ITransitionAnimationVisualNative,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v6,
    *v1);
  v2 = v6;
  v3 = (CTopLevelWindow3D *)((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *)))(*v6)[7])(v6);
  ShouldShowTransition = CTopLevelWindow3D::ShouldShowTransition(v3);
  if ( v2 )
  {
    winrt::com_ptr<IBitmapManager>::unconditional_release_ref((__int64 *)&v6);
  }
  return ShouldShowTransition;
}
