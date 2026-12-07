/*
 * XREFs of ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??0?$com_ptr_t@VCContainerVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCContainerVisual@@@Z
 *     ??0?$com_ptr_t@VCFindMyMouseVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AnimateIn@CFindMyMouseVisual@@QEAAJXZ
 *     ?AnimateOut@CFindMyMouseVisual@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Create@CFindMyMouseVisual@@SAJPEAPEAV1@@Z
 *     ?CycleAnimation@CFindMyMouseVisual@@QEAAJV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@V?$function@$$A6AXXZ@std@@@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsIndependent@CFadeOut@@UEAA_NXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetUpdateEvent@CCursorVisual@@QEAAJPEAX@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 *     _lambda_3bd0ecfb8112cd62e6b579cdfb274d67_::__lambda_3bd0ecfb8112cd62e6b579cdfb274d67_
 *     _lambda_b4be3155bd0a0345349aa0201fe1e2ea_::__lambda_b4be3155bd0a0345349aa0201fe1e2ea_
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CWindowList::ToggleFindMyMouse(CWindowList *this, char a2, char a3)
{
  CFindMyMouseVisual **v6; // rsi
  int inserted; // eax
  int v8; // edi
  __int64 v9; // rdx
  CFindMyMouseVisual *v10; // r9
  __int64 v11; // r8
  CFadeOut *v12; // rcx
  CFindMyMouseVisual *v13; // r9
  CMILRefCountBase *v14; // rax
  CMILRefCountBase *v15; // rax
  CMILRefCountBase *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  void **v20; // rdx
  void *v21; // rdx
  int updated; // eax
  void **v23; // rdx
  void *v24; // rdx
  __int64 v25; // r8
  CFadeOut *v26; // rcx
  CFindMyMouseVisual *v27; // r9
  CMILRefCountBase *v28; // rax
  CMILRefCountBase *v29; // rax
  CMILRefCountBase *v30; // rax
  CMILRefCountBase *v32; // [rsp+20h] [rbp-59h] BYREF
  CMILRefCountBase *v33; // [rsp+28h] [rbp-51h] BYREF
  CMILRefCountBase *v34; // [rsp+30h] [rbp-49h] BYREF
  CMILRefCountBase *v35; // [rsp+38h] [rbp-41h] BYREF
  CMILRefCountBase *v36; // [rsp+40h] [rbp-39h] BYREF
  CMILRefCountBase *v37; // [rsp+48h] [rbp-31h] BYREF
  __int128 v38; // [rsp+50h] [rbp-29h] BYREF
  __int64 (__fastcall **v39)(); // [rsp+60h] [rbp-19h] BYREF
  CMILRefCountBase *v40; // [rsp+68h] [rbp-11h]
  CMILRefCountBase *v41; // [rsp+70h] [rbp-9h]
  CMILRefCountBase *v42; // [rsp+78h] [rbp-1h]
  CMILRefCountBase *v43; // [rsp+80h] [rbp+7h]
  __int64 (__fastcall ***v44)(); // [rsp+98h] [rbp+1Fh]
  _RTL_CRITICAL_SECTION *v45; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  struct CVisual *v47; // [rsp+E0h] [rbp+67h] BYREF
  CMILRefCountBase *v48; // [rsp+F8h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  v45 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( !*((_QWORD *)this + 11) )
  {
    goto LABEL_42;
  }
  v6 = (CFindMyMouseVisual **)((char *)this + 120);
  if ( a2 )
  {
    if ( !*v6 )
    {
      goto LABEL_42;
    }
    goto LABEL_37;
  }
  if ( *v6 )
  {
LABEL_37:
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v32,
      *((CMILRefCountBase **)this + 16));
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v48,
      *((CMILRefCountBase **)this + 11));
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v47,
      (CMILRefCountBase **)this + 15);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v33,
      v32,
      v25,
      *v6);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v34,
      v48);
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v35,
      &v47);
    v44 = 0LL;
    if ( CFadeOut::IsIndependent(v26) )
    {
      v39 = off_18010A748;
      v28 = v33;
      v33 = 0LL;
      v40 = v28;
      v29 = v34;
      v34 = 0LL;
      v41 = v29;
      v30 = v35;
      v35 = 0LL;
      v42 = v30;
      v44 = &v39;
    }
    v8 = CFindMyMouseVisual::AnimateOut(v27, (__int64)&v39);
    lambda_b4be3155bd0a0345349aa0201fe1e2ea_::__lambda_b4be3155bd0a0345349aa0201fe1e2ea_(&v33);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        9078LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v48);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
      goto LABEL_43;
    }
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 15);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v48);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
LABEL_42:
    v8 = 0;
    goto LABEL_43;
  }
  v47 = 0LL;
  if ( !a3 )
  {
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(&v47);
    inserted = CFindMyMouseVisual::Create(&v47);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9111LL;
      goto LABEL_7;
    }
    inserted = CContainerVisual::InsertChildBefore(
                 *((CContainerVisual **)this + 16),
                 (CMILRefCountBase ***)v47,
                 *((CMILRefCountBase ****)this + 11));
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9112LL;
      goto LABEL_7;
    }
    wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=((CBaseObject **)this + 15, &v47);
    CWindowList::UpdateCursorDecorations(this, 0LL);
    inserted = CFindMyMouseVisual::AnimateIn(*v6);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9117LL;
      goto LABEL_7;
    }
    v23 = (void **)*((_QWORD *)this + 17);
    if ( v23 )
    {
      v24 = *v23;
    }
    else
    {
      v24 = 0LL;
    }
    inserted = CCursorVisual::SetUpdateEvent(*((CCursorVisualProxy ***)this + 11), v24);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9120LL;
      goto LABEL_7;
    }
LABEL_35:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
    goto LABEL_42;
  }
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(&v47);
  inserted = CFindMyMouseVisual::Create(&v47);
  v8 = inserted;
  if ( inserted >= 0 )
  {
    inserted = CContainerVisual::InsertChildBefore(
                 *((CContainerVisual **)this + 16),
                 (CMILRefCountBase ***)v47,
                 *((CMILRefCountBase ****)this + 11));
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9087LL;
      goto LABEL_7;
    }
    wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=((CBaseObject **)this + 15, &v47);
    CWindowList::UpdateCursorDecorations(this, 0LL);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v32,
      *((CMILRefCountBase **)this + 16));
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v37,
      *((CMILRefCountBase **)this + 11));
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v48,
      (CMILRefCountBase **)this + 15);
    v10 = *v6;
    v33 = this;
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v34,
      v32,
      v11,
      v10);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v35,
      v37);
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v36,
      &v48);
    v44 = 0LL;
    if ( CFadeOut::IsIndependent(v12) )
    {
      v39 = off_18010A718;
      v40 = v33;
      v14 = v34;
      v34 = 0LL;
      v41 = v14;
      v15 = v35;
      v35 = 0LL;
      v42 = v15;
      v16 = v36;
      v36 = 0LL;
      v43 = v16;
      v44 = &v39;
    }
    v38 = 0LL;
    v17 = *((_QWORD *)this + 18);
    if ( v17 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    }
    v38 = *(_OWORD *)((char *)this + 136);
    v8 = CFindMyMouseVisual::CycleAnimation(v13, (__int64)&v38, (__int64)&v39);
    lambda_3bd0ecfb8112cd62e6b579cdfb274d67_::__lambda_3bd0ecfb8112cd62e6b579cdfb274d67_(&v33);
    if ( v8 < 0 )
    {
      v18 = (unsigned int)v8;
      v19 = 9102LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)v18);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v48);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v37);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
      goto LABEL_8;
    }
    v20 = (void **)*((_QWORD *)this + 17);
    if ( v20 )
    {
      v21 = *v20;
    }
    else
    {
      v21 = 0LL;
    }
    updated = CCursorVisual::SetUpdateEvent(*((CCursorVisualProxy ***)this + 11), v21);
    v8 = updated;
    if ( updated < 0 )
    {
      v18 = (unsigned int)updated;
      v19 = 9105LL;
      goto LABEL_17;
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v48);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v37);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
    goto LABEL_35;
  }
  v9 = 9086LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)inserted);
LABEL_8:
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
LABEL_43:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v45);
  return (unsigned int)v8;
}
