/*
 * XREFs of ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCVisualGroupProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisualGroupProxy@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetRootRenderDataVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?push_back@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall winrt::Udwm::Transitions::implementation::TransitionState::TransferScreenVisual(
        CBaseObject **this,
        struct CGlobalTimeTrackVisual **a2,
        struct CAnimatedTransitionVisual **a3,
        char a4)
{
  int RootRenderDataVisual; // eax
  unsigned int v9; // ebx
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  LONG v14; // r14d
  int v15; // eax
  LONG v16; // r13d
  CWindowList *v17; // rcx
  HWND ShellWindowForDesktop; // rax
  CMILRefCountBase *RootVisualForDesktop; // rax
  int v20; // eax
  CAnimatedTransitionVisual *v21; // rbx
  int v22; // eax
  unsigned int v23; // edi
  CMILRefCountBase *v24; // rdi
  int v25; // eax
  unsigned int v26; // r14d
  CAnimatedTransitionVisual *v27; // [rsp+20h] [rbp-50h] BYREF
  CContainerVisual *v28; // [rsp+28h] [rbp-48h] BYREF
  struct CVisual *v29; // [rsp+30h] [rbp-40h] BYREF
  CMILRefCountBase *v30; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v31[2]; // [rsp+40h] [rbp-30h] BYREF
  char v32; // [rsp+50h] [rbp-20h]
  struct tagRECT v33; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v31[1] = (unsigned __int64)this;
  v32 = 1;
  v28 = 0LL;
  RootRenderDataVisual = winrt::Udwm::Transitions::implementation::TransitionState::GetRootRenderDataVisual(
                           (__int64)this,
                           &v28);
  v9 = RootRenderDataVisual;
  if ( RootRenderDataVisual < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      169LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)RootRenderDataVisual);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v9;
  }
  v33.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
  v11 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
  v33.right = v11 + v33.left;
  v33.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
  v12 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
  v33.bottom = v12 + v33.top;
  v13 = v11;
  if ( v11 < 0 )
  {
    v13 = 0;
  }
  LODWORD(v30) = v13;
  v14 = 0;
  if ( v11 >= 0 )
  {
    v14 = v11;
  }
  v15 = v12;
  if ( v12 < 0 )
  {
    v15 = 0;
  }
  HIDWORD(v30) = v15;
  v16 = 0;
  if ( v12 >= 0 )
  {
    v16 = v12;
  }
  v31[0] = 0LL;
  GetDesktopID(1LL, (__int64)v31);
  v29 = 0LL;
  v17 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53);
  if ( a4 )
  {
    ShellWindowForDesktop = (HWND)CWindowList::GetShellWindowForDesktop(v17, v31[0]);
    RootVisualForDesktop = (CMILRefCountBase *)*((_QWORD *)CWindowList::FindWindowDataByHwnd(
                                                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance
                                                             + 53),
                                                             ShellWindowForDesktop)
                                               + 55);
  }
  else
  {
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(v17, v31[0]);
  }
  wil::com_ptr_t<CVisualGroupProxy,wil::err_returncode_policy>::operator=(&v29, RootVisualForDesktop);
  v27 = 0LL;
  v20 = CAnimatedTransitionVisual::Create(&v27);
  v9 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      193LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v20);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v27);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v29);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v9;
  }
  v21 = v27;
  v22 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v27, v29, 1, &v33);
  v23 = v22;
  if ( v22 >= 0 )
  {
    CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)v21, &v33);
    CAnimatedTransitionVisual::SetEndRect(v21, &v33);
    CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v21 + 8), v14, v16);
    *((_QWORD *)v21 + 113) = v30;
    CVisual::SetInterpolationMode((CAnimatedTransitionVisual *)((char *)v21 + 8), 1);
    v24 = v28;
    v25 = CContainerVisual::AddChild(
            v28,
            (CMILRefCountBase ***)(((unsigned __int64)v21 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v21 >> 64)));
    v26 = v25;
    if ( v25 >= 0 )
    {
      wil::com_ptr_t<CVisualGroupProxy,wil::err_returncode_policy>::operator=(this + 6, v24);
      v28 = 0LL;
      *a2 = v24;
      wil::com_ptr_t<CVisual,wil::err_returncode_policy>::com_ptr_t<CVisual,wil::err_returncode_policy>(&v30, &v27);
      std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::push_back((__int64)(this + 7), &v30);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v30);
      v27 = 0LL;
      *a3 = v21;
      wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v27);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v29);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        200LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
        (const char *)(unsigned int)v25);
      wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v27);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v29);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
      winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
      return v26;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      194LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v22);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v27);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v29);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v23;
  }
}
