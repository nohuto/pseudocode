/*
 * XREFs of ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ??1TransitionState@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     ?Complete@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHXZ
 *     ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 *     ?TransferScreenVisualLive@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?TransferWindowVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@AEAV?$vector@PEAVCAnimatedTransitionVisual@@V?$allocator@PEAVCAnimatedTransitionVisual@@@std@@@std@@@Z
 *     wil::details::lambda_call__lambda_f91e6c8f2a0df16026c4725aea205c89___::_lambda_call__lambda_f91e6c8f2a0df16026c4725aea205c89___
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@YAXPEAUIInspectable@Foundation@Windows@winrt@@QEAU1234@AEAV?$allocator@UIInspectable@Foundation@Windows@winrt@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??0?$com_ptr_t@VCContainerVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCContainerVisual@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::implementation::TransitionState::Complete(
        winrt::Udwm::Transitions::implementation::TransitionState *this)
{
  CRenderDataVisual **v2; // rdi
  CContainerVisual *v3; // rcx
  int v4; // eax
  int v5; // eax
  CBaseObject **v6; // rcx
  CBaseObject **v7; // rdx
  winrt::Windows::Foundation::IUnknown *v8; // rcx
  winrt::Windows::Foundation::IUnknown *v9; // rdx
  _QWORD *v10; // rdi
  _QWORD *v11; // rdi
  int v12; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CContainerVisual *v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CRenderDataVisual **)((char *)this + 48);
  v3 = (CContainerVisual *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    CContainerVisual::RemoveAllChildren(v3);
    v4 = CRenderDataVisual::ClearInstructions(*v2);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        72LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
        (const char *)(unsigned int)v4,
        v12);
    }
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v15,
      *((CMILRefCountBase **)*v2 + 3));
    if ( v15 )
    {
      v5 = CContainerVisual::RemoveChild(v15, (struct CVisualProxy **)*v2);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          76LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
          (const char *)(unsigned int)v5,
          v12);
      }
    }
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v2);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v15);
  }
  v6 = (CBaseObject **)*((_QWORD *)this + 7);
  v7 = (CBaseObject **)*((_QWORD *)this + 8);
  if ( v6 != v7 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(v6, v7);
    *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  }
  v8 = (winrt::Windows::Foundation::IUnknown *)*((_QWORD *)this + 10);
  v9 = (winrt::Windows::Foundation::IUnknown *)*((_QWORD *)this + 11);
  if ( v8 != v9 )
  {
    std::_Destroy_range<std::allocator<winrt::Windows::Foundation::IInspectable>>(v8, v9);
    *((_QWORD *)this + 11) = *((_QWORD *)this + 10);
  }
  v10 = (_QWORD *)((char *)this + 104);
  if ( (int *)((char *)this + 104) != &v12 )
  {
    if ( *v10 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Udwm::Transitions::implementation::TransitionState *)((char *)this + 104));
    }
    *v10 = 0LL;
  }
  v11 = (_QWORD *)((char *)this + 112);
  if ( (char *)this + 112 != &v13 )
  {
    if ( *v11 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Udwm::Transitions::implementation::TransitionState *)((char *)this + 112));
    }
    *v11 = 0LL;
  }
  *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 701LL) = 0;
  *((_BYTE *)this + 120) = 1;
}
