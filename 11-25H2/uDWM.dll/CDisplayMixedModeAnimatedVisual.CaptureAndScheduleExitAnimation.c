/*
 * XREFs of ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?StartImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??$emplace_back@AEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?A_TAEBUtagRECT@@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?CaptureAndScheduleExitAnimationLegacy@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?push_back@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayMixedModeAnimatedVisual::CaptureAndScheduleExitAnimation(
        CDisplayMixedModeAnimatedVisual *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  LONG v5; // esi
  int updated; // ebx
  __int64 v7; // rdx
  struct CVisual *RootVisualForDesktop; // r13
  __int64 v10; // rcx
  __int64 **v11; // r15
  __int64 **v12; // r12
  __int64 v13; // r8
  struct tagRECT *v14; // rdx
  int v15; // eax
  CAnimatedTransitionVisual *v16; // rbx
  int v17; // edi
  LONG v18; // eax
  LONG v19; // edi
  LONG v20; // eax
  LONG v21; // r8d
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rdx
  CAnimatedTransitionVisual *v25; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h]
  struct tagRECT v28; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v29; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v5 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl) )
  {
    return CDisplayMixedModeAnimatedVisual::CaptureAndScheduleExitAnimationLegacy(this, v2, v3, v4);
  }
  if ( **((_QWORD **)this + 34) == *(_QWORD *)(*((_QWORD *)this + 34) + 8LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      178LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
      (const char *)retaddr);
  }
  v26 = 0LL;
  GetDesktopID(1LL, (__int64)&v26);
  updated = CDisplayAnimatedVisual::AddToRenderTargetRootVisualForDesktop(this, v26);
  if ( updated < 0 )
  {
    v7 = 183LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v26);
  v10 = *((_QWORD *)this + 34);
  v11 = *(__int64 ***)(v10 + 24);
  v12 = *(__int64 ***)(v10 + 32);
  while ( 1 )
  {
    if ( v11 == v12 )
    {
      if ( *((_QWORD *)this + 50) == *((_QWORD *)this + 51) )
      {
        CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
      }
      else
      {
        updated = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        if ( updated < 0 )
        {
          v7 = 232LL;
          goto LABEL_5;
        }
        updated = CDisplayAnimatedVisual::ScheduleAnimation(
                    (CDisplayMixedModeAnimatedVisual *)((char *)this + 480),
                    (CAnimatedTransitionVisual ***)this + 50,
                    (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
                    *((_DWORD *)this + 78),
                    *((_DWORD *)this + 80),
                    (unsigned int *)this + 120);
        if ( updated < 0 )
        {
          v7 = 239LL;
          goto LABEL_5;
        }
        updated = CWindowList::ForceUpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
        if ( updated < 0 )
        {
          v7 = 243LL;
          goto LABEL_5;
        }
      }
      return 0LL;
    }
    v13 = **v11;
    v14 = (struct tagRECT *)(*v11 + 1);
    if ( !v13 )
    {
      std::vector<tagRECT>::emplace_back<tagRECT const &>((__int64)this + 448, v14);
      goto LABEL_23;
    }
    v29 = *(struct tagRECT *)(v13 + 8);
    v28 = *v14;
    v25 = 0LL;
    v15 = CAnimatedTransitionVisual::Create(&v25);
    updated = v15;
    if ( v15 < 0 )
    {
      break;
    }
    v16 = v25;
    v17 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v25, RootVisualForDesktop, 1, &v29);
    if ( v17 < 0 )
    {
      v24 = 210LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
        (const char *)(unsigned int)v17);
      updated = v17;
      goto LABEL_34;
    }
    v18 = v29.right - v29.left;
    if ( v29.right - v29.left < 0 )
    {
      v18 = 0;
    }
    LODWORD(v27) = v18;
    if ( v29.right - v29.left >= 0 )
    {
      v5 = v29.right - v29.left;
    }
    v19 = v29.bottom - v29.top;
    v20 = v29.bottom - v29.top;
    if ( v29.bottom - v29.top < 0 )
    {
      v20 = 0;
    }
    HIDWORD(v27) = v20;
    CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)v16, &v28);
    CAnimatedTransitionVisual::SetEndRect(v16, &v28);
    *(_QWORD *)&v28.left = (char *)v16 + 8;
    v21 = 0;
    if ( v19 >= 0 )
    {
      v21 = v19;
    }
    CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v16 + 8), v5, v21);
    *((_QWORD *)v16 + 113) = v27;
    v22 = *(_QWORD *)&v28.left;
    CVisual::SetInterpolationMode(*(CVisual **)&v28.left, 1);
    v17 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(
            (CCachedVisualImageProxy **)v16,
            RootVisualForDesktop,
            &v29);
    if ( v17 < 0 )
    {
      v24 = 222LL;
      goto LABEL_31;
    }
    v15 = CContainerVisual::AddChild(this, (CMILRefCountBase ***)(v22 & -(__int64)(v16 != 0LL)));
    updated = v15;
    v5 = 0;
    if ( v15 < 0 )
    {
      v23 = 224LL;
      goto LABEL_33;
    }
    std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::push_back(
      (__int64)this + 400,
      (__int64 *)&v25);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
LABEL_23:
    ++v11;
  }
  v23 = 206LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
    (const char *)(unsigned int)v15);
LABEL_34:
  wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
  return (unsigned int)updated;
}
