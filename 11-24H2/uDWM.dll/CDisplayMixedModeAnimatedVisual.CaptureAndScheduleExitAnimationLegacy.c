/*
 * XREFs of ?CaptureAndScheduleExitAnimationLegacy@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@AEBU2@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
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
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayMixedModeAnimatedVisual::CaptureAndScheduleExitAnimationLegacy(
        CDisplayMixedModeAnimatedVisual *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  LONG v5; // esi
  int updated; // ebx
  __int64 v7; // rdx
  struct CVisual *RootVisualForDesktop; // r13
  CDesktopManager *v10; // rcx
  CDWMDisplaySet *v11; // r12
  unsigned int v12; // r15d
  const struct CDWMDisplay *v13; // rbx
  const struct CDWMDisplay *MatchedPhysicalDisplayNoRef; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _OWORD *v18; // r8
  _OWORD *v19; // rdx
  int v20; // eax
  CAnimatedTransitionVisual *v21; // rbx
  int v22; // edi
  LONG v23; // eax
  LONG v24; // edi
  LONG v25; // eax
  LONG v26; // r8d
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rdx
  CAnimatedTransitionVisual *v30; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-38h] BYREF
  __int64 v32; // [rsp+40h] [rbp-30h]
  struct tagRECT v33; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v34; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v5 = 0;
  if ( !*((_QWORD *)this + 35) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      259LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
      a4);
  }
  v31 = 0LL;
  GetDesktopID(1LL, (__int64)&v31);
  updated = CDisplayAnimatedVisual::AddToRenderTargetRootVisualForDesktop(this, v31);
  if ( updated < 0 )
  {
    v7 = 264LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v31);
  v10 = CDesktopManager::s_pDesktopManagerInstance;
  v11 = (CDWMDisplaySet *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 18);
  v12 = 0;
  if ( !*((_DWORD *)v11 + 16) )
  {
LABEL_29:
    if ( *((_QWORD *)this + 50) == *((_QWORD *)this + 51) )
    {
      CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
    }
    else
    {
      updated = CCompositor::CommitDwmChannel(*((CCompositor **)v10 + 6));
      if ( updated < 0 )
      {
        v7 = 324LL;
        goto LABEL_4;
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
        v7 = 331LL;
        goto LABEL_4;
      }
      updated = CWindowList::ForceUpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
      if ( updated < 0 )
      {
        v7 = 335LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  while ( 1 )
  {
    v13 = CDWMDisplaySet::DisplayNoRef(v11, v12);
    MatchedPhysicalDisplayNoRef = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(*((CDWMDisplaySet **)this + 35), v13);
    if ( !MatchedPhysicalDisplayNoRef )
    {
      if ( (unsigned int)dword_180130130 > 5 && tlgKeywordOn((__int64)&dword_180130130, 2LL) )
      {
        v30 = (const struct CDWMDisplay *)((char *)v13 + 96);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v15,
          byte_18011AB56,
          v16,
          v17,
          (void **)&v30);
      }
      v18 = (_OWORD *)((char *)v13 + 56);
      v19 = (_OWORD *)*((_QWORD *)this + 57);
      if ( v19 == *((_OWORD **)this + 58) )
      {
        std::vector<tagRECT>::_Emplace_reallocate<tagRECT const &>((void **)this + 56, (__int64)v19, v18);
      }
      else
      {
        *v19 = *v18;
        *((_QWORD *)this + 57) += 16LL;
      }
      goto LABEL_27;
    }
    v34 = *(struct tagRECT *)((char *)MatchedPhysicalDisplayNoRef + 56);
    v33 = *(struct tagRECT *)((char *)v13 + 56);
    v30 = 0LL;
    v20 = CAnimatedTransitionVisual::Create(&v30);
    updated = v20;
    if ( v20 < 0 )
    {
      break;
    }
    v21 = v30;
    v22 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v30, RootVisualForDesktop, 1, &v34);
    if ( v22 < 0 )
    {
      v29 = 302LL;
      goto LABEL_35;
    }
    v23 = v34.right - v34.left;
    if ( v34.right - v34.left < 0 )
    {
      v23 = 0;
    }
    LODWORD(v32) = v23;
    if ( v34.right - v34.left >= 0 )
    {
      v5 = v34.right - v34.left;
    }
    v24 = v34.bottom - v34.top;
    v25 = v34.bottom - v34.top;
    if ( v34.bottom - v34.top < 0 )
    {
      v25 = 0;
    }
    HIDWORD(v32) = v25;
    CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)v21, &v33);
    CAnimatedTransitionVisual::SetEndRect(v21, &v33);
    *(_QWORD *)&v33.left = (char *)v21 + 8;
    v26 = 0;
    if ( v24 >= 0 )
    {
      v26 = v24;
    }
    CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v21 + 8), v5, v26);
    *((_QWORD *)v21 + 113) = v32;
    v27 = *(_QWORD *)&v33.left;
    CVisual::SetInterpolationMode(*(CVisual **)&v33.left, 1);
    v22 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(
            (CCachedVisualImageProxy **)v21,
            RootVisualForDesktop,
            &v34);
    if ( v22 < 0 )
    {
      v29 = 314LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
        (const char *)(unsigned int)v22);
      updated = v22;
      goto LABEL_38;
    }
    v20 = CContainerVisual::AddChild(this, (CMILRefCountBase ***)(v27 & -(__int64)(v21 != 0LL)));
    updated = v20;
    v5 = 0;
    if ( v20 < 0 )
    {
      v28 = 316LL;
      goto LABEL_37;
    }
    std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::push_back(
      (__int64)this + 400,
      (__int64 *)&v30);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v30);
LABEL_27:
    if ( ++v12 >= *((_DWORD *)v11 + 16) )
    {
      v10 = CDesktopManager::s_pDesktopManagerInstance;
      goto LABEL_29;
    }
  }
  v28 = 298LL;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v28,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
    (const char *)(unsigned int)v20);
LABEL_38:
  wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v30);
  return (unsigned int)updated;
}
