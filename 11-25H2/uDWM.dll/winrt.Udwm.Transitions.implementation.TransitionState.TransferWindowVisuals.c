/*
 * XREFs of ?TransferWindowVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@AEAV?$vector@PEAVCAnimatedTransitionVisual@@V?$allocator@PEAVCAnimatedTransitionVisual@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCWindowData@@@?$vector@PEAVCWindowData@@V?$allocator@PEAVCWindowData@@@std@@@std@@AEAAPEAPEAVCWindowData@@QEAPEAV2@AEBQEAV2@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCVisualGroupProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisualGroupProxy@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetRootRenderDataVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?IsVisibleWindow@TransitionState@implementation@Transitions@Udwm@winrt@@AEAA_NPEAVCWindowData@@@Z
 *     ?push_back@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals(
        CBaseObject **this,
        CContainerVisual **a2,
        __int64 a3)
{
  CContainerVisual **v4; // rdi
  int RootRenderDataVisual; // eax
  unsigned int v7; // ebx
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  winrt::Udwm::Transitions::implementation::TransitionState *v10; // rcx
  struct _LIST_ENTRY *v11; // r12
  CContainerVisual *v12; // r13
  _LIST_ENTRY *i; // r14
  CBaseObject *Blink; // rbx
  int v15; // eax
  unsigned int v16; // edi
  struct CVisual *v17; // rdx
  struct tagPOINT *v18; // rbx
  int v19; // eax
  int v20; // eax
  struct tagPOINT **v21; // rdx
  CContainerVisual *v22; // [rsp+30h] [rbp-39h] BYREF
  CAnimatedTransitionVisual *v23; // [rsp+38h] [rbp-31h] BYREF
  struct tagPOINT *v24; // [rsp+40h] [rbp-29h] BYREF
  CBaseObject *v25; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-19h] BYREF
  CContainerVisual **v27; // [rsp+58h] [rbp-11h]
  CBaseObject **v28; // [rsp+60h] [rbp-9h]
  char v29; // [rsp+68h] [rbp-1h]
  struct tagRECT v30; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a2;
  v27 = a2;
  v28 = this;
  v29 = 1;
  v22 = 0LL;
  RootRenderDataVisual = winrt::Udwm::Transitions::implementation::TransitionState::GetRootRenderDataVisual(
                           (__int64)this,
                           &v22);
  v7 = RootRenderDataVisual;
  if ( RootRenderDataVisual >= 0 )
  {
    v26 = 0LL;
    GetDesktopID(1LL, (__int64)&v26);
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             v26);
    v11 = WindowListForDesktop;
    v12 = v22;
    if ( WindowListForDesktop )
    {
      for ( i = WindowListForDesktop->Flink; i != v11; i = i->Flink )
      {
        if ( winrt::Udwm::Transitions::implementation::TransitionState::IsVisibleWindow(v10, (struct CWindowData *)i) )
        {
          Blink = (CBaseObject *)i[27].Blink;
          v25 = Blink;
          if ( Blink )
          {
            CMILRefCountBase::AddRef(Blink);
          }
          CTopLevelWindow::GetActualWindowRect(Blink, &v30, 0, 0, 0);
          v23 = 0LL;
          v15 = CAnimatedTransitionVisual::Create(&v23);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              122LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
              (const char *)(unsigned int)v15);
            wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v23);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
            winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
            return v16;
          }
          v17 = Blink;
          v18 = (struct tagPOINT *)v23;
          v19 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v23, v17, 1, 0LL);
          v16 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              124LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
              (const char *)(unsigned int)v19);
            wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v23);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
            winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
            return v16;
          }
          CAnimatedTransitionVisual::SetBeginRect(v18, &v30);
          CAnimatedTransitionVisual::SetEndRect((CAnimatedTransitionVisual *)v18, &v30);
          CVisual::SetInterpolationMode((CVisual *)&v18[1], 1);
          v20 = CContainerVisual::AddChild(
                  v12,
                  (CMILRefCountBase ***)((unsigned __int64)&v18[1] & ((unsigned __int128)-(__int128)(unsigned __int64)v18 >> 64)));
          v16 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              130LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
              (const char *)(unsigned int)v20);
            wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v23);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
            winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
            return v16;
          }
          v24 = v18;
          v21 = *(struct tagPOINT ***)(a3 + 8);
          if ( v21 == *(struct tagPOINT ***)(a3 + 16) )
          {
            std::vector<CWindowData *>::_Emplace_reallocate<CWindowData * const &>(a3, v21, &v24);
          }
          else
          {
            *v21 = v18;
            *(_QWORD *)(a3 + 8) += 8LL;
          }
          v23 = 0LL;
          if ( v18 )
          {
            v24 = v18 + 1;
          }
          else
          {
            v24 = 0LL;
          }
          std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::push_back(
            (__int64)(this + 7),
            (CBaseObject **)&v24);
          wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v24);
          wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v23);
          wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
        }
      }
      v4 = v27;
    }
    wil::com_ptr_t<CVisualGroupProxy,wil::err_returncode_policy>::operator=(this + 6, v12);
    v22 = 0LL;
    *v4 = v12;
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      101LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)RootRenderDataVisual);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v7;
  }
}
