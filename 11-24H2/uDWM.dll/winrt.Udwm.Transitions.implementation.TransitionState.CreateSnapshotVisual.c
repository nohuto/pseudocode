/*
 * XREFs of ?CreateSnapshotVisual@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AUAnimatedTransitionVisualWrapper@345@UTopLevelWindow3DWrapper@345@@Z
 * Callers:
 *     ?CreateSnapshotVisual@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callees:
 *     ??$as@UITransitionAnimationVisualNative@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionAnimationVisualNative@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$make@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@PEAVCTopLevelWindow3D@@@winrt@@YA?A_P$$QEAPEAVCTopLevelWindow3D@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4TopLevelWindow3DWrapper@Transitions@Udwm@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Udwm::Transitions::implementation::TransitionState::CreateSnapshotVisual(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a3)
{
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  winrt::Windows::Foundation::IUnknown *v10; // [rsp+68h] [rbp+10h] BYREF
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v11; // [rsp+70h] [rbp+18h]
  struct CTopLevelWindow3D *v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = a3;
  v10 = a2;
  winrt::impl::as<ITransitionAnimationVisualNative,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v9,
    *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 104));
  v6 = v9;
  v12 = (struct CTopLevelWindow3D *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
  v7 = winrt::make<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,CTopLevelWindow3D *>(
         (__int64 *)&v10,
         &v12);
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=(
    (winrt::Windows::Foundation::IUnknown *)(a1 + 112),
    (winrt::Windows::Foundation::IUnknown *)v7);
  if ( v10 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  }
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 112);
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  if ( v6 )
  {
    winrt::com_ptr<IBitmapManager>::unconditional_release_ref(&v9);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a3);
  return a2;
}
