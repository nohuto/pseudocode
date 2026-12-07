/*
 * XREFs of ?Initialize@CWindowList@@QEAAJXZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0ScreenRotationTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 *     ??0WindowJointResizeTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 *     ??0WindowMoveResizeCrossfadeTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?CreateRootVisual@CWindowList@@AEAAJXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?RegisterTransitionHandler@TransitionManager@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@234@AEBUITransition@234@@Z
 *     ?RegisterTransparencySystemPolicyChangeEvent@CWindowList@@AEAAJXZ
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWindowList::Initialize(CBaseObject ***this)
{
  int RootVisual; // ebx
  __int64 v3; // rdx
  const struct std::nothrow_t *v5; // rdx
  __int64 v6; // rcx
  struct winrt::Udwm::Transitions::TransitionManager *Current; // rbx
  const struct std::nothrow_t *v8; // rdx
  winrt::Windows::Foundation::IUnknown *v9; // r8
  const struct std::nothrow_t *v10; // rdx
  const struct std::nothrow_t *v11; // rdx
  winrt::Windows::Foundation::IUnknown *v12; // rax
  const char *v13; // r9
  const struct std::nothrow_t *EventW; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v16; // [rsp+38h] [rbp+10h] BYREF
  char v17; // [rsp+40h] [rbp+18h] BYREF

  RootVisual = CWindowList::CreateRootVisual(this);
  if ( RootVisual < 0 )
  {
    v3 = 2120LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)RootVisual);
    return (unsigned int)RootVisual;
  }
  RootVisual = CWindowList::RegisterTransparencySystemPolicyChangeEvent((wil::details **)this);
  if ( RootVisual < 0 )
  {
    v3 = 2121LL;
    goto LABEL_3;
  }
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v6, v5);
    v9 = winrt::Udwm::Transitions::Private::ScreenRotationTransition::ScreenRotationTransition(
           (winrt::Udwm::Transitions::Private::ScreenRotationTransition *)&v16,
           v8);
    winrt::Udwm::Transitions::TransitionManager::RegisterTransitionHandler((__int64)Current, 1, v9);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
    winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition::WindowMoveResizeCrossfadeTransition(
      (winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition *)&v16,
      v10);
    winrt::Udwm::Transitions::TransitionManager::RegisterTransitionHandler(
      (__int64)Current,
      2,
      (winrt::Windows::Foundation::IUnknown *)&v16);
    winrt::Udwm::Transitions::TransitionManager::RegisterTransitionHandler(
      (__int64)Current,
      3,
      (winrt::Windows::Foundation::IUnknown *)&v16);
    winrt::Udwm::Transitions::TransitionManager::RegisterTransitionHandler(
      (__int64)Current,
      4,
      (winrt::Windows::Foundation::IUnknown *)&v16);
    winrt::Udwm::Transitions::TransitionManager::RegisterTransitionHandler(
      (__int64)Current,
      5,
      (winrt::Windows::Foundation::IUnknown *)&v16);
    v12 = winrt::Udwm::Transitions::Private::WindowJointResizeTransition::WindowJointResizeTransition(
            (winrt::Udwm::Transitions::Private::WindowJointResizeTransition *)&v17,
            v11);
    winrt::Udwm::Transitions::TransitionManager::RegisterTransitionHandler((__int64)Current, 6, v12);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x869,
                           (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                           v13);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    EventW = (const struct std::nothrow_t *)CreateEventW(0LL, 0, 0, 0LL);
    _reset___shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__QEAAXPEAX_Z(
      this + 17,
      EventW);
  }
  return 0LL;
}
