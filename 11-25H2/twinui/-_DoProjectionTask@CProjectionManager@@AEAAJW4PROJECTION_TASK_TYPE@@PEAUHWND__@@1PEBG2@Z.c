/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802C7E2C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&__1_long_::Invoke @ 0x1802C5E30 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_-_ea_1802C5E30.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180016564 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003A578 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A754 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A794 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18003A840 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B37C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800CDE40 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x1802C4970 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV-$.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1802C4A74 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1802C50D4 (--1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802C6A70 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802C8460 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1802C8ED8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1802C9608 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802C9680 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1802CA454 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1802CA8AC (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180388FEC (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_DoProjectionTask(
        __int64 a1,
        unsigned int a2,
        HWND a3,
        HWND a4,
        const WCHAR *a5,
        RTL_SRWLOCK *a6)
{
  int started; // edi
  unsigned int CachedScreenMode; // esi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 *v19; // rax
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 *v23; // rax
  unsigned int v24; // esi
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 *v27; // rax
  char v28; // si
  HMONITOR v29; // rax
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  __int64 v33; // rbx
  void (__fastcall *v34)(__int64, HMONITOR); // rdi
  HMONITOR v35; // rax
  __int64 v36; // rcx
  int v37; // r12d
  struct IImmersiveApplication *v38; // rdx
  __int64 v39; // rcx
  __int64 *v40; // rax
  __int64 v41; // rdi
  __int64 (__fastcall *v42)(__int64, HWND, _QWORD, struct IImmersiveApplication **); // rbx
  void (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 *v46; // rax
  struct IAsyncCallback *v47; // rcx
  __int64 v49; // [rsp+40h] [rbp-C0h] BYREF
  int v50; // [rsp+48h] [rbp-B8h] BYREF
  int v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveApplication *v52[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  RTL_SRWLOCK *v54; // [rsp+70h] [rbp-90h] BYREF
  struct IImmersiveApplication *v55; // [rsp+78h] [rbp-88h] BYREF
  RTL_SRWLOCK *v56[2]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v57[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v56[0] = a6;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v57,
    (__int64)"_DoProjectionTaskActivity");
  v57[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    (__int64)v57,
    a2,
    (__int64)a3,
    (__int64)a4,
    a5,
    (const WCHAR *)a6);
  v53 = 0LL;
  *(_QWORD *)v51 = 0LL;
  v52[0] = 0LL;
  v50 = 0;
  LODWORD(v49) = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v52);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v51);
  started = CProjectionManager::_ValidateWindowsForProjectionTask(a1, a2, a3, a4, v51, v52, &v50, &v49);
  if ( started < 0 )
    goto LABEL_23;
  if ( a2 )
    goto LABEL_23;
  started = Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(&v53);
  if ( started < 0 )
    goto LABEL_23;
  CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
  if ( ProjectionManagerTelemetry::IsEnabled(v12) )
  {
    v14 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v13,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v14,
      L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.",
      CachedScreenMode);
  }
  if ( a5 && v56[0] && CachedScreenMode <= 1 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v13) )
    {
      v16 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v15,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v16,
        L"CProjectionManager::_DoProjectionTask() ***New connected display!.");
    }
    CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
    CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
    if ( ProjectionManagerTelemetry::IsEnabled(v17) )
    {
      v19 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v18,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v19,
        L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.",
        CachedScreenMode);
    }
  }
  if ( CachedScreenMode != 2 )
    goto LABEL_23;
  v20 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
  if ( ProjectionManagerTelemetry::IsEnabled(v21) )
  {
    v23 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v22,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v23,
      L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
      v20);
  }
  if ( v20 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - failed"
                                                                           " to initiate mode change");
    goto LABEL_22;
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - successf"
                                                                         "ully initiated mode change");
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v52);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v51);
  started = CProjectionManager::_ValidateWindowsForProjectionTask(a1, 0LL, a3, a4, v51, v52, &v50, &v49);
  if ( started >= 0 )
  {
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v54, (RTL_SRWLOCK *)(a1 + 232));
    *(_BYTE *)(a1 + 240) = 1;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v54);
    CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
LABEL_22:
    v28 = 1;
    goto LABEL_24;
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - Failed U"
                                                                         "I check after mode switch; reverting screen mode");
  v24 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
  if ( ProjectionManagerTelemetry::IsEnabled(v25) )
  {
    v27 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v26,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v27,
      L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
      v24);
    v28 = 1;
  }
  else
  {
LABEL_23:
    v28 = 1;
    if ( started >= 0 )
    {
LABEL_24:
      v54 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v54);
      v29 = MonitorFromWindow(a4, 1u);
      v30 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 272) + 48LL))(
              *(_QWORD *)(a1 + 272),
              v29,
              &v54);
      started = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x68D,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v30);
LABEL_50:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v54);
        goto LABEL_51;
      }
      if ( a2 )
      {
        v31 = a2 - 1;
        if ( v31 )
        {
          if ( v31 != 1 )
            goto LABEL_50;
          v32 = CProjectionManager::_DoStopProjecting(a1, *(struct IImmersiveApplication **)v51, v52[0], 0);
        }
        else
        {
          v32 = CProjectionManager::_DoSwapDisplays(a1, *(_QWORD *)v51, v52[0], v54, v50, v49);
        }
        started = v32;
        goto LABEL_50;
      }
      v33 = v53;
      v34 = *(void (__fastcall **)(__int64, HMONITOR))(*(_QWORD *)v53 + 24LL);
      v35 = MonitorFromWindow(a3, 1u);
      v34(v33, v35);
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v53 + 56LL))(v53, a4);
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v53 + 72LL))(v53, a3);
      (*(void (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v53 + 40LL))(v53, v56[0]);
      v37 = v50;
      v38 = 0LL;
      v55 = 0LL;
      if ( (v50 & 1) == 0 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v36) )
        {
          v40 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v39,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v40,
            L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p",
            a3);
        }
        v41 = *(_QWORD *)(a1 + 280);
        v42 = *(__int64 (__fastcall **)(__int64, HWND, _QWORD, struct IImmersiveApplication **))(*(_QWORD *)v41 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
        started = v42(v41, a3, *(_QWORD *)v51, &v55);
        if ( started < 0 )
          goto LABEL_49;
        v38 = v55;
      }
      if ( !v38 )
        v38 = *(struct IImmersiveApplication **)v51;
      started = CProjectionManager::_DoStartProjecting(a1, v38, v52[0], v54, a5, v37, v49, v53);
      if ( started >= 0 && v55 )
      {
        v49 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
        v49 = 0LL;
        CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v56, (RTL_SRWLOCK *)(a1 + 176));
        v43 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 184);
        if ( v43 )
          (**v43)(v43, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v49);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v56);
        if ( v49
          && (*(int (__fastcall **)(_QWORD, struct IImmersiveApplication *, HWND))(**(_QWORD **)(a1 + 280) + 64LL))(
               *(_QWORD *)(a1 + 280),
               v55,
               a3) >= 0 )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v44) )
          {
            v46 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v45,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v46,
              L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. target hwnd: 0x%p",
              a3);
          }
          v28 = 0;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
      }
LABEL_49:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
      goto LABEL_50;
    }
  }
LABEL_51:
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v56, (RTL_SRWLOCK *)(a1 + 176));
  if ( v28 )
  {
    v47 = *(struct IAsyncCallback **)(a1 + 184);
    if ( v47 )
      CProjectionManager::_s_NotifyCallback(v47, started);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 184));
  *(_BYTE *)(a1 + 192) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v56);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v57,
    started);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v52);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v51);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::~_DoProjectionTaskActivity(v57);
  return 0LL;
}
