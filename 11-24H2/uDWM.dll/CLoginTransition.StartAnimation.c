/*
 * XREFs of ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 * Callers:
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ??$wnf_publish_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@AEBK@Z
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?StopAnimation@CLoginTransition@@QEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLoginTransition::StartAnimation(
        CLoginTransition *this,
        int a2,
        struct CVisual *a3,
        struct CVisual *a4,
        unsigned __int64 a5)
{
  __int64 v9; // r8
  int started; // edi
  signed __int32 v11; // esi
  struct CBaseImageProxy ***v12; // rbx
  __int64 v13; // rcx
  struct CBaseImageProxy ***v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  CMILRefCountBase ****v17; // r12
  CBaseObject *v18; // rcx
  unsigned int v19; // ecx
  CAnimationEngine *v20; // r15
  LONG v22; // r8d
  LONG v23; // edx
  LONG v24; // r8d
  LONG v25; // edx
  unsigned int v26; // r13d
  int v27; // edx
  LONG v28; // eax
  LONG v29; // eax
  CVisual *v30; // rax
  CContainerVisual *RenderTargetRootVisualForDesktop; // rax
  struct CBaseImageProxy **v32; // rdx
  unsigned int v33; // ecx
  unsigned int v34; // r8d
  _QWORD *v35; // r9
  struct CBaseImageProxy **v36; // r10
  __int64 v37; // rcx
  NTSTATUS v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  struct CAnimationEngine *v41; // [rsp+30h] [rbp-51h]
  int v42; // [rsp+38h] [rbp-49h] BYREF
  CVisual *v43; // [rsp+40h] [rbp-41h] BYREF
  void *v44[2]; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v45; // [rsp+5Ch] [rbp-25h]
  unsigned int v46; // [rsp+60h] [rbp-21h]
  struct tagRECT v47; // [rsp+68h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+78h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v43 = a4;
  v42 = a2;
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)v44, 0LL, 0);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmLoginTransition_Start,
      v9,
      1u,
      &v48);
  }
  *((_QWORD *)this + 10) = a5;
  *((_DWORD *)this + 18) = a2;
  v41 = CDesktopManager::AcquireAnimationEngine();
  if ( !v41 )
  {
    started = -2147024882;
    v11 = -2147024882;
    v19 = 45;
    v20 = 0LL;
    goto LABEL_24;
  }
  started = CLoginTransition::StopAnimation(this);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 48;
    goto LABEL_23;
  }
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
  {
    CMILRefCountBase::AddRef(a3);
  }
  *((_QWORD *)this + 5) = a4;
  if ( a4 )
  {
    CMILRefCountBase::AddRef(a4);
  }
  v12 = (struct CBaseImageProxy ***)((char *)this + 8);
  v13 = *((_QWORD *)this + 1);
  if ( v13 )
  {
    CBaseObject::Release((CBaseObject *)(v13 + 8));
    *v12 = 0LL;
  }
  v14 = (struct CBaseImageProxy ***)((char *)this + 16);
  v15 = *((_QWORD *)this + 2);
  if ( v15 )
  {
    CBaseObject::Release((CBaseObject *)(v15 + 8));
    *v14 = 0LL;
  }
  v16 = *((_QWORD *)this + 3);
  if ( v16 )
  {
    CBaseObject::Release((CBaseObject *)(v16 + 8));
    *((_QWORD *)this + 3) = 0LL;
  }
  v17 = (CMILRefCountBase ****)((char *)this + 48);
  v18 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v18 )
  {
    CBaseObject::Release(v18);
    *v17 = 0LL;
  }
  started = CContainerVisual::Create((CBaseObject ***)this + 6);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 66;
    goto LABEL_23;
  }
  started = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 1);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 67;
    goto LABEL_23;
  }
  started = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 2);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 68;
    goto LABEL_23;
  }
  v48.Ptr = 0xFFFF8300FFFF8300uLL;
  CVisual::SetOffset((struct tagPOINT *)a3, (const struct tagPOINT *)&v48);
  CVisual::SetOffset((struct tagPOINT *)v43, (const struct tagPOINT *)&v48);
  v47 = 0LL;
  v47 = *(struct tagRECT *)((char *)CDesktopManager::s_pDesktopManagerInstance + 396);
  started = CAnimatedTransitionVisual::SetVisual(*v12, a3, 1, &v47);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 82;
    goto LABEL_23;
  }
  started = CAnimatedTransitionVisual::SetVisual(*v14, v43, 0, &v47);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 83;
LABEL_23:
    v20 = v41;
    goto LABEL_24;
  }
  started = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(*v12, a3, &v47);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 90;
    goto LABEL_23;
  }
  v22 = 0;
  if ( v47.bottom - v47.top >= 0 )
  {
    v22 = v47.bottom - v47.top;
  }
  v23 = 0;
  if ( v47.right - v47.left >= 0 )
  {
    v23 = v47.right - v47.left;
  }
  CVisual::SetSize((CVisual *)(*v12 + 1), v23, v22);
  v24 = 0;
  if ( v47.bottom - v47.top >= 0 )
  {
    v24 = v47.bottom - v47.top;
  }
  v25 = 0;
  if ( v47.right - v47.left >= 0 )
  {
    v25 = v47.right - v47.left;
  }
  CVisual::SetSize((CVisual *)(*v14 + 1), v25, v24);
  v26 = v42;
  CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget((CAnimatedTransitionVisual *)*v12, v42, 2);
  CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget((CAnimatedTransitionVisual *)*v14, v27, 1);
  CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)*v12, &v47);
  CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)*v14, &v47);
  CAnimatedTransitionVisual::SetEndRect((CAnimatedTransitionVisual *)*v12, &v47);
  CAnimatedTransitionVisual::SetEndRect((CAnimatedTransitionVisual *)*v14, &v47);
  CAnimatedTransitionVisual::SetBeginAlpha((CAnimatedTransitionVisual *)*v14, 0.0);
  v28 = v47.right - v47.left;
  if ( v47.right - v47.left < 0 )
  {
    v28 = 0;
  }
  LODWORD(v43) = v28;
  v29 = v47.bottom - v47.top;
  if ( v47.bottom - v47.top < 0 )
  {
    v29 = 0;
  }
  HIDWORD(v43) = v29;
  v30 = v43;
  (*v14)[113] = v43;
  (*v12)[113] = v30;
  RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(
                                       *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                       *((_QWORD *)this + 10));
  started = CContainerVisual::AddChild(RenderTargetRootVisualForDesktop, *v17);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 111;
    goto LABEL_23;
  }
  started = CContainerVisual::AddChild(
              (CContainerVisual *)*v17,
              (CMILRefCountBase ***)((unsigned __int64)(*v12 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v12 >> 64)));
  v11 = started;
  if ( started < 0 )
  {
    v19 = 112;
    goto LABEL_23;
  }
  started = CContainerVisual::AddChild(
              (CContainerVisual *)*v17,
              (CMILRefCountBase ***)((unsigned __int64)(*v14 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v14 >> 64)));
  v11 = started;
  if ( started < 0 )
  {
    v19 = 113;
    goto LABEL_23;
  }
  started = CVisual::MoveToFront((CVisual *)*v17, 0);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 116;
    goto LABEL_23;
  }
  v32 = *v12;
  v43 = (CVisual *)*v12;
  v33 = v46 + 1;
  if ( v46 + 1 < v46 )
  {
    v11 = -2147024362;
    started = -2147024362;
    v40 = 179;
    goto LABEL_65;
  }
  v34 = v45;
  if ( v33 > v45 )
  {
    v11 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v44, 8u, 1, &v43);
    started = v11;
    if ( v11 >= 0 )
    {
      v33 = v46;
      v34 = v45;
      v35 = v44[0];
      goto LABEL_47;
    }
    v40 = 190;
LABEL_65:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, v40, 0LL);
    v19 = 118;
    goto LABEL_63;
  }
  v35 = v44[0];
  *((_QWORD *)v44[0] + v46) = v32;
  v46 = v33;
LABEL_47:
  v36 = *v14;
  v43 = (CVisual *)*v14;
  if ( v33 + 1 < v33 )
  {
    v11 = -2147024362;
    started = -2147024362;
    v39 = 179;
LABEL_62:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, v39, 0LL);
    v19 = 119;
LABEL_63:
    v20 = v41;
    goto LABEL_24;
  }
  if ( v33 + 1 > v34 )
  {
    v11 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v44, 8u, 1, &v43);
    started = v11;
    if ( v11 >= 0 )
    {
      goto LABEL_50;
    }
    v39 = 190;
    goto LABEL_62;
  }
  v35[v33] = v36;
  v46 = v33 + 1;
LABEL_50:
  v20 = v41;
  started = CAnimationEngine::RegisterForAnimationCompleteNotification(v41, this);
  v11 = started;
  if ( started < 0 )
  {
    v19 = 123;
  }
  else
  {
    started = CAnimationEngine::ScheduleStartAnimation(
                v41,
                (const struct std::nothrow_t *)v26,
                (__int64)v44,
                (unsigned int *)this + 16);
    v11 = started;
    if ( started < 0 )
    {
      v19 = 126;
    }
    else
    {
      started = CDesktopManager::PostStartAnimations(CDesktopManager::s_pDesktopManagerInstance);
      v11 = started;
      if ( started >= 0 )
      {
        v42 = (v26 != 55) + 1;
        v38 = wil::wnf_publish_nothrow<unsigned long>(v37, &v42);
        if ( v38 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            132LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\logintransition.cpp",
            (const char *)(unsigned int)v38);
        }
        *((_BYTE *)this + 68) = 1;
        goto LABEL_56;
      }
      v19 = 130;
    }
  }
LABEL_24:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, v19, 0LL);
  CLoginTransition::_CleanupAnimation(this);
  if ( v20 )
  {
LABEL_56:
    CAnimationEngine::Release(v20);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(v44);
  return (unsigned int)started;
}
