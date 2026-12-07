/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 * Callees:
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        RTL_SRWLOCK *a1,
        int a2,
        HWND a3,
        HWND a4,
        struct IImmersiveApplication **a5,
        struct IImmersiveApplication **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  struct IImmersiveApplication *v12; // rsi
  bool v13; // r14
  unsigned int v14; // r15d
  enum PROCESS_UICONTEXT *v15; // r8
  __int64 v16; // rcx
  int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // ebx
  unsigned int v18; // r12d
  int v19; // r14d
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 (__fastcall *v22)(struct IImmersiveApplication *, struct IUnknown **); // rbx
  const unsigned __int16 *v23; // rdx
  __int64 v24; // rcx
  struct IUnknown *v25; // r14
  __int64 v26; // rcx
  __int64 *v27; // rax
  struct IUnknown *v28; // rbx
  __int64 v29; // rcx
  __int64 *v30; // rax
  struct IImmersiveApplication *v31; // r14
  HWND *v32; // rdx
  unsigned __int16 *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 *v36; // rax
  PVOID Ptr; // rcx
  __int64 v38; // rcx
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 *v41; // rax
  char v43[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveApplication *v44; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ v45; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v46; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v47; // [rsp+38h] [rbp-C8h] BYREF
  int v48; // [rsp+3Ch] [rbp-C4h]
  struct IImmersiveApplication *v49; // [rsp+40h] [rbp-C0h] BYREF
  HWND v50; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v51; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  HWND v54; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v55; // [rsp+70h] [rbp-90h]
  HWND v56; // [rsp+78h] [rbp-88h]
  HWND v57; // [rsp+80h] [rbp-80h]
  struct IImmersiveApplication **v58; // [rsp+88h] [rbp-78h]
  struct IImmersiveApplication **v59; // [rsp+90h] [rbp-70h]
  unsigned int *v60; // [rsp+98h] [rbp-68h]
  RTL_SRWLOCK v61[42]; // [rsp+A0h] [rbp-60h] BYREF

  v48 = a2;
  v57 = a3;
  v54 = a3;
  v58 = a5;
  v59 = a6;
  v60 = a7;
  v55 = a8;
  v56 = a4;
  v50 = a4;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v61,
    (__int64)"_ValidateWindowsForProjectionTaskActivity");
  v61[0].Ptr = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)v61,
    a2,
    a3,
    a4);
  *a5 = 0LL;
  v12 = 0LL;
  *a6 = 0LL;
  v13 = 0;
  *a7 = 0;
  v14 = 0;
  *a8 = 0;
  v49 = 0LL;
  v44 = 0LL;
  v46 = 0;
  v47 = 0;
  v45.unused = 0;
  if ( (int)CallerIdentity::GetProcessTypeFromWindow((CallerIdentity *)a4, (PROCESS_UICONTEXT *)&v45, v15) >= 0 )
  {
    v13 = v45.unused != 1;
  }
  v43[0] = v13;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>((__int64)v61, v43);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      (CProjectionManager *)a1,
                                                                      a3,
                                                                      &v49,
                                                                      (enum CProjectionManager::GlomFlags *)&v46);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - target window 0x%p not found; returning failure",
      &v54);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_42;
  }
  v18 = v46;
  if ( !v13 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    v19 = CProjectionManager::_CalculateGlomFlags(
            (CProjectionManager *)a1,
            v56,
            &v44,
            (enum CProjectionManager::GlomFlags *)&v47);
    if ( v19 < 0 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
        L"Projection validation - anchor window 0x%p not found; returning failure",
        &v50);
LABEL_27:
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
      goto LABEL_42;
    }
    v14 = v47;
    if ( (v18 & 4) != 0 || (v47 & 4) != 0 )
    {
      if ( (v47 & 1) == 0 )
      {
        v32 = &v50;
        v33 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
        goto LABEL_26;
      }
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = v19;
      v12 = v44;
      if ( !v48 )
      {
        if ( CProjectingAppList::IsProjectedView(a1 + 25, (struct IUnknown *)v44) )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v34) )
          {
            v36 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v35,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v36,
              L"Projection validation - anchor window is a previously projected window; returning failure.");
          }
          goto LABEL_27;
        }
        Ptr = a1[35].Ptr;
        v50 = 0LL;
        if ( (*(int (__fastcall **)(PVOID, struct IImmersiveApplication *, HWND *))(*(_QWORD *)Ptr + 40LL))(
               Ptr,
               v12,
               &v50) >= 0
          && v50 == v57 )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v16) )
          {
            v39 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v38,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v39,
              L"Projection validation - target window is the app main window; returning failure.");
          }
          goto LABEL_27;
        }
      }
    }
    else
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v16) )
      {
        v21 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v20,
                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          (ProjectionManagerTelemetry *)v21,
          L"Projection validation - neither target window nor anchor window is in foreground based on glom flags; check ap"
           "p foreground privileges.");
      }
      v51 = 0LL;
      v52 = 0LL;
      v53 = 0LL;
      v12 = v44;
      v22 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v44 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
      v52 = -1LL;
      v53 = -1LL;
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = v22(v12, &v51);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
      {
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                            v51,
                                                                            v23);
        if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
        {
          v28 = v51;
          if ( ProjectionManagerTelemetry::IsEnabled(v24) )
          {
            v30 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v29,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v30,
              L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
              v28);
          }
          ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
        }
        else
        {
          v25 = v51;
          if ( ProjectionManagerTelemetry::IsEnabled(v24) )
          {
            v27 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v26,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v27,
              L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) succeeded.",
              v25);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
      {
        goto LABEL_42;
      }
    }
  }
  v31 = v49;
  if ( v48 && v48 != 3 )
  {
    if ( (v18 & 1) == 0 )
    {
      v32 = &v54;
      v33 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
LABEL_26:
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v33, v32);
      goto LABEL_27;
    }
    if ( !CProjectingAppList::IsProjectedView(a1 + 25, (struct IUnknown *)v49) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"Projection validation - target window is not"
                                                                             " a projected window; returning failure");
      goto LABEL_27;
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v16) )
  {
    v41 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v40,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v41,
      L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
      v18,
      v14);
  }
  v49 = 0LL;
  v44 = 0LL;
  *v58 = v31;
  *v59 = v12;
  *v60 = v18;
  *v55 = v14;
LABEL_42:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v61,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::~_ValidateWindowsForProjectionTaskActivity((volatile signed __int32 **)v61);
  return (unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}
