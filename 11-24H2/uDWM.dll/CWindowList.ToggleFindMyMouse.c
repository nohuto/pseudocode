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
  CFadeOut *v10; // rcx
  CFindMyMouseVisual *v11; // r9
  CMILRefCountBase *v12; // rax
  CMILRefCountBase *v13; // rax
  CMILRefCountBase *v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  void **v18; // rdx
  void *v19; // rdx
  int updated; // eax
  void **v21; // rdx
  void *v22; // rdx
  CFadeOut *v23; // rcx
  CFindMyMouseVisual *v24; // r9
  CMILRefCountBase *v25; // rax
  CMILRefCountBase *v26; // rax
  CMILRefCountBase *v27; // rax
  CMILRefCountBase *v29; // [rsp+20h] [rbp-59h] BYREF
  CMILRefCountBase *v30; // [rsp+28h] [rbp-51h] BYREF
  CMILRefCountBase *v31; // [rsp+30h] [rbp-49h] BYREF
  CMILRefCountBase *v32; // [rsp+38h] [rbp-41h] BYREF
  CMILRefCountBase *v33; // [rsp+40h] [rbp-39h] BYREF
  CMILRefCountBase *v34; // [rsp+48h] [rbp-31h] BYREF
  __int128 v35; // [rsp+50h] [rbp-29h] BYREF
  __int64 (__fastcall **v36)(); // [rsp+60h] [rbp-19h] BYREF
  CMILRefCountBase *v37; // [rsp+68h] [rbp-11h]
  CMILRefCountBase *v38; // [rsp+70h] [rbp-9h]
  CMILRefCountBase *v39; // [rsp+78h] [rbp-1h]
  CMILRefCountBase *v40; // [rsp+80h] [rbp+7h]
  __int64 (__fastcall ***v41)(); // [rsp+98h] [rbp+1Fh]
  _RTL_CRITICAL_SECTION *v42; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  struct CVisual *v44; // [rsp+E0h] [rbp+67h] BYREF
  CMILRefCountBase *v45; // [rsp+F8h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  v42 = &CDesktopManager::s_csDwmInstance;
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
      &v29,
      *((CMILRefCountBase **)this + 16));
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v45,
      *((CMILRefCountBase **)this + 11));
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v44,
      (CMILRefCountBase **)this + 15);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v30,
      v29);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v31,
      v45);
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v32,
      &v44);
    v41 = 0LL;
    if ( CFadeOut::IsIndependent(v23) )
    {
      v36 = off_18010B718;
      v25 = v30;
      v30 = 0LL;
      v37 = v25;
      v26 = v31;
      v31 = 0LL;
      v38 = v26;
      v27 = v32;
      v32 = 0LL;
      v39 = v27;
      v41 = &v36;
    }
    v8 = CFindMyMouseVisual::AnimateOut(v24, (__int64)&v36);
    lambda_b4be3155bd0a0345349aa0201fe1e2ea_::__lambda_b4be3155bd0a0345349aa0201fe1e2ea_(&v30);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        9078LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v44);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v45);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v29);
      goto LABEL_43;
    }
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 15);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v44);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v45);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v29);
LABEL_42:
    v8 = 0;
    goto LABEL_43;
  }
  v44 = 0LL;
  if ( !a3 )
  {
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(&v44);
    inserted = CFindMyMouseVisual::Create(&v44);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9111LL;
      goto LABEL_7;
    }
    inserted = CContainerVisual::InsertChildBefore(
                 *((CContainerVisual **)this + 16),
                 (CMILRefCountBase ***)v44,
                 *((CMILRefCountBase ****)this + 11));
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9112LL;
      goto LABEL_7;
    }
    wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=((CBaseObject **)this + 15, &v44);
    CWindowList::UpdateCursorDecorations(this, 0LL);
    inserted = CFindMyMouseVisual::AnimateIn(*v6);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9117LL;
      goto LABEL_7;
    }
    v21 = (void **)*((_QWORD *)this + 17);
    if ( v21 )
    {
      v22 = *v21;
    }
    else
    {
      v22 = 0LL;
    }
    inserted = CCursorVisual::SetUpdateEvent(*((CCursorVisualProxy ***)this + 11), v22);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9120LL;
      goto LABEL_7;
    }
LABEL_35:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v44);
    goto LABEL_42;
  }
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(&v44);
  inserted = CFindMyMouseVisual::Create(&v44);
  v8 = inserted;
  if ( inserted >= 0 )
  {
    inserted = CContainerVisual::InsertChildBefore(
                 *((CContainerVisual **)this + 16),
                 (CMILRefCountBase ***)v44,
                 *((CMILRefCountBase ****)this + 11));
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 9087LL;
      goto LABEL_7;
    }
    wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=((CBaseObject **)this + 15, &v44);
    CWindowList::UpdateCursorDecorations(this, 0LL);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v29,
      *((CMILRefCountBase **)this + 16));
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v34,
      *((CMILRefCountBase **)this + 11));
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v45,
      (CMILRefCountBase **)this + 15);
    v30 = this;
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v31,
      v29);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v32,
      v34);
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v33,
      &v45);
    v41 = 0LL;
    if ( CFadeOut::IsIndependent(v10) )
    {
      v36 = off_18010B748;
      v37 = v30;
      v12 = v31;
      v31 = 0LL;
      v38 = v12;
      v13 = v32;
      v32 = 0LL;
      v39 = v13;
      v14 = v33;
      v33 = 0LL;
      v40 = v14;
      v41 = &v36;
    }
    v35 = 0LL;
    v15 = *((_QWORD *)this + 18);
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
    }
    v35 = *(_OWORD *)((char *)this + 136);
    v8 = CFindMyMouseVisual::CycleAnimation(v11, (__int64)&v35, (__int64)&v36);
    lambda_3bd0ecfb8112cd62e6b579cdfb274d67_::__lambda_3bd0ecfb8112cd62e6b579cdfb274d67_(&v30);
    if ( v8 < 0 )
    {
      v16 = (unsigned int)v8;
      v17 = 9102LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)v16);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v45);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v34);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v29);
      goto LABEL_8;
    }
    v18 = (void **)*((_QWORD *)this + 17);
    if ( v18 )
    {
      v19 = *v18;
    }
    else
    {
      v19 = 0LL;
    }
    updated = CCursorVisual::SetUpdateEvent(*((CCursorVisualProxy ***)this + 11), v19);
    v8 = updated;
    if ( updated < 0 )
    {
      v16 = (unsigned int)updated;
      v17 = 9105LL;
      goto LABEL_17;
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v45);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v34);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v29);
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
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v44);
LABEL_43:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v42);
  return (unsigned int)v8;
}
