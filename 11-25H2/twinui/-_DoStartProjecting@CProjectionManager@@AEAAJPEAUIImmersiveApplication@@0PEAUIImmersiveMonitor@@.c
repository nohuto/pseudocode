/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802C8460
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802C7E2C (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180016564 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003A578 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A754 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A794 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B37C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180056F98 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800BE740 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x1802C4A04 (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1802C4A74 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1802C5100 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1802C52E0 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1802C5B3C (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1802C6B94 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802C9680 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1802C999C (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802C9B0C (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1802C9BF8 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802C9EA4 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x1802CA9A8 (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_DoStartProjecting(
        __int64 a1,
        __int64 a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7,
        struct IProjectionContext *a8)
{
  struct IImmersiveApplication *v8; // rsi
  int HMONITORFromDeviceId; // eax
  __int64 v13; // rcx
  int ViewForApplication; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, HMONITOR, struct IImmersiveMonitor **); // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rax
  struct IUnknown *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 *v26; // rax
  void **v27; // rax
  struct IApplicationView **v28; // r9
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, GUID *, HMONITOR *); // rdi
  int v31; // eax
  int v32; // edi
  __int64 v33; // rcx
  __int64 (__fastcall *v34)(struct IImmersiveApplication *, struct IImmersiveMonitor **); // rdi
  int Monitor; // edi
  __int64 v36; // rdx
  int v37; // eax
  struct IImmersiveMonitor *v38; // rcx
  __int64 v39; // rcx
  __int64 *v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rdx
  __int64 *v44; // rcx
  __int64 v45; // rsi
  __int64 (__fastcall *v46)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **); // rdi
  __int64 v47; // rdx
  __int64 (__fastcall *v48)(struct IImmersiveApplication *, void **); // rdi
  __int64 v49; // rdx
  __int64 *v50; // rcx
  __int64 *v51; // rcx
  char v52; // di
  __int64 v53; // rdx
  __int64 (__fastcall *v54)(struct IImmersiveApplication *, struct IImmersiveMonitor **); // rdi
  __int64 v55; // rdx
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 *v59; // rax
  __int64 (__fastcall *v60)(struct IImmersiveApplication *, struct IImmersiveApplication **); // rdi
  __int64 v61; // rdx
  int v62; // eax
  struct IUnknown *v64; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v65; // [rsp+48h] [rbp-B8h] BYREF
  struct IImmersiveMonitor *v66; // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveMonitor *v67; // [rsp+58h] [rbp-A8h] BYREF
  void *v68; // [rsp+60h] [rbp-A0h] BYREF
  int v69; // [rsp+68h] [rbp-98h] BYREF
  int CachedScreenMode; // [rsp+6Ch] [rbp-94h] BYREF
  struct IImmersiveApplication *v71; // [rsp+70h] [rbp-90h] BYREF
  struct IImmersiveMonitor *v72; // [rsp+78h] [rbp-88h] BYREF
  struct IImmersiveMonitor *v73; // [rsp+80h] [rbp-80h] BYREF
  HMONITOR v74; // [rsp+88h] [rbp-78h] BYREF
  __int64 v75; // [rsp+90h] [rbp-70h] BYREF
  int v76; // [rsp+98h] [rbp-68h] BYREF
  int v77; // [rsp+9Ch] [rbp-64h] BYREF
  _DWORD v78[8]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v79[42]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v8 = (struct IImmersiveApplication *)a2;
  v71 = (struct IImmersiveApplication *)a2;
  v67 = a4;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v79,
    (__int64)"_DoStartProjectingActivity");
  v79[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)v79,
    v8,
    a3,
    a4,
    a5,
    a6,
    a7);
  (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)a8 + 88LL))(a8, v8);
  v66 = 0LL;
  if ( a5 )
  {
    v74 = 0LL;
    HMONITORFromDeviceId = GetHMONITORFromDeviceId(a5, &v74);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v15 = 937LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)HMONITORFromDeviceId);
      goto LABEL_120;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v13) )
    {
      v17 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v16,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v17,
        L"CProjectionManager::_DoStartProjecting() GetHMONITORFromDeviceId() succeeded hTargetDisplay found!");
    }
    v18 = *(_QWORD *)(a1 + 272);
    v19 = *(__int64 (__fastcall **)(__int64, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v18 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
    HMONITORFromDeviceId = v19(v18, v74, &v66);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v15 = 940LL;
      goto LABEL_8;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v20) )
    {
      v22 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v21,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v22,
        L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmer"
         "siveMonitor) found!");
    }
  }
  v23 = 0LL;
  v64 = 0LL;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
    if ( (int)CProjectingAppList::GetAndRemove((RTL_SRWLOCK *)(a1 + 200), a3, (struct IImmersiveApplication **)&v64) >= 0 )
    {
      v23 = v64;
      if ( !(unsigned int)SHIsSameObject(v64, (struct IUnknown *)v8) )
        goto LABEL_25;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
      goto LABEL_24;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v24) )
    {
      v26 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v25,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v26,
        L"CProjectionManager::_DoStartProjecting() save the original anchor view position begin.");
    }
    v75 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
    v27 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)(a1 + 32), &v68);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           (IUnknown *)*v27,
                           (struct IUnknown *)a3,
                           (struct IImmersiveApplication *)&v75,
                           v28);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v68);
    if ( ViewForApplication >= 0 )
    {
      v29 = v75;
      v74 = 0LL;
      v30 = *(__int64 (__fastcall **)(__int64, GUID *, HMONITOR *))(*(_QWORD *)v75 + 104LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
      v31 = v30(v29, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v74);
      ViewForApplication = v31;
      if ( v31 >= 0 )
      {
        (*(void (__fastcall **)(struct IProjectionContext *, HMONITOR))(*(_QWORD *)a8 + 104LL))(a8, v74);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
LABEL_24:
        v23 = v64;
        goto LABEL_25;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C5,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C2,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
    goto LABEL_120;
  }
LABEL_25:
  CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
  v32 = CachedScreenMode;
  ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    (__int64)v79,
    &CachedScreenMode);
  if ( v32 == 3 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - in mu"
                                                                           "lti-mon extend mode");
    v69 = 0;
    v65 = 0LL;
    if ( !a3 )
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v65, (__int64)v67);
      goto LABEL_62;
    }
    v34 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a3 + 232LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
    Monitor = v34(a3, &v65);
    if ( Monitor < 0 )
    {
      v36 = 994LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)Monitor);
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
      goto LABEL_31;
    }
    Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v65 + 56LL))(v65, &v69);
    if ( Monitor < 0 )
    {
      v36 = 995LL;
      goto LABEL_29;
    }
    v38 = v66;
    if ( v69 )
    {
      v77 = 0;
      if ( !v66 )
      {
LABEL_63:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - s"
                                                                               "pecifiedTargetDisplay == nullptr");
        if ( (a6 & 2) == 0 )
          goto LABEL_77;
        v68 = 0LL;
        v48 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, void **))(*(_QWORD *)v8 + 232LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v68);
        Monitor = v48(v8, &v68);
        if ( Monitor < 0 )
        {
          v49 = 1048LL;
LABEL_66:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v49,
            (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)(unsigned int)Monitor);
          v50 = (__int64 *)&v68;
LABEL_67:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v50);
LABEL_68:
          v51 = (__int64 *)&v65;
LABEL_69:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v51);
          goto LABEL_70;
        }
        Monitor = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v68 + 56LL))(v68, &v69);
        if ( Monitor < 0 )
        {
          v49 = 1049LL;
          goto LABEL_66;
        }
        v52 = -(v69 != 0);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v68);
        if ( (v52 & 1) != 0 )
        {
LABEL_77:
          Monitor = CProjectionManager::_MoveToNextMonitor((CProjectionManager *)a1, v8, v65, 1);
          if ( Monitor < 0 )
          {
            v53 = 1058LL;
            goto LABEL_79;
          }
        }
        else
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, v8);
          if ( Monitor < 0 )
          {
            v53 = 1062LL;
LABEL_79:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v53,
              (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)Monitor);
            goto LABEL_68;
          }
        }
        goto LABEL_91;
      }
      Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v66 + 56LL))(v66, &v77);
      if ( Monitor < 0 )
      {
        v36 = 1020LL;
        goto LABEL_29;
      }
      if ( v77 )
      {
        v45 = *(_QWORD *)(a1 + 272);
        v73 = 0LL;
        v46 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v45 + 104LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
        Monitor = v46(v45, 1LL, v65, &v73);
        if ( Monitor >= 0 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a3, v73, 0);
          if ( Monitor >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v73);
            v65 = v73;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
            v8 = v71;
            goto LABEL_62;
          }
          v47 = 1028LL;
        }
        else
        {
          v47 = 1027LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v47,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)Monitor);
        v44 = (__int64 *)&v73;
        goto LABEL_46;
      }
    }
    else
    {
      v76 = 0;
      if ( !v66 )
        goto LABEL_123;
      Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v66 + 56LL))(v66, &v76);
      if ( Monitor < 0 )
      {
        v36 = 1002LL;
        goto LABEL_29;
      }
      if ( !v76 )
      {
LABEL_123:
        if ( ProjectionManagerTelemetry::IsEnabled((__int64)v38) )
        {
          v40 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v39,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v40,
            L"CProjectionManager::_DoStartProjecting - move anchor view on the primary screen");
        }
        v72 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
        v41 = *(_QWORD *)(a1 + 272);
        v68 = 0LL;
        v42 = (*(__int64 (__fastcall **)(__int64, void **, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v41 + 96LL))(
                v41,
                &v68,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &v72);
        Monitor = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x514,
            (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)(unsigned int)v42);
          v43 = 1009LL;
LABEL_45:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v43,
            (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)(unsigned int)Monitor);
          v44 = (__int64 *)&v72;
LABEL_46:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v44);
          goto LABEL_30;
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a3, v72, 0);
        if ( Monitor < 0 )
        {
          v43 = 1010LL;
          goto LABEL_45;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v72);
        v65 = v72;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
      }
    }
LABEL_62:
    if ( !v66 )
      goto LABEL_63;
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - speci"
                                                                           "fiedTargetDisplay != nullptr");
    v67 = 0LL;
    v54 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)v8 + 232LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
    Monitor = v54(v8, &v67);
    if ( Monitor >= 0 )
    {
      v78[0] = 0;
      Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, _DWORD *))(*(_QWORD *)v67 + 96LL))(
                  v67,
                  v66,
                  v78);
      if ( Monitor >= 0 )
      {
        if ( v78[0] )
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, v8);
          if ( Monitor < 0 )
          {
            v55 = 1077LL;
            goto LABEL_82;
          }
        }
        else
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " specifiedTargetDisplay move view to th"
                                                                                 "e target display");
          Monitor = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, v8, v66, 1);
          if ( Monitor < 0 )
          {
            v55 = 1082LL;
            goto LABEL_82;
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
LABEL_91:
        if ( a3 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " pGlomAnchor != nullptr => StealForegroundActivateGlom");
          v56 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 24LL))(
                  *(_QWORD *)(a1 + 280),
                  a3);
          if ( v56 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x442,
              (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)v56);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
        goto LABEL_95;
      }
      v55 = 1073LL;
    }
    else
    {
      v55 = 1071LL;
    }
LABEL_82:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v55,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)Monitor);
    v50 = (__int64 *)&v67;
    goto LABEL_67;
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v33) )
  {
    v59 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v58,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v59,
      L"CProjectionManager::_DoStartProjecting - single monitor case");
  }
  if ( v66 )
  {
    v71 = 0LL;
    v60 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveApplication **))(*(_QWORD *)v8 + 232LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v71);
    Monitor = v60(v8, &v71);
    if ( Monitor < 0 )
    {
      v61 = 1101LL;
LABEL_102:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v61,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)Monitor);
      v51 = (__int64 *)&v71;
      goto LABEL_69;
    }
    CachedScreenMode = 0;
    Monitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor *, int *))(*(_QWORD *)v71 + 96LL))(
                v71,
                v66,
                &CachedScreenMode);
    if ( Monitor < 0 )
    {
      v61 = 1103LL;
      goto LABEL_102;
    }
    if ( !CachedScreenMode )
    {
      ViewForApplication = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x450,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)0x80070490LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v71);
      if ( a3 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting() C"
                                                                               "leanup after errors ...");
        v62 = CProjectionManager::_RestoreViewPosition((CProjectionManager *)a1, a3, a8);
        if ( v62 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3D1,
            (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)(unsigned int)v62);
      }
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v71);
  }
  Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, v8);
  if ( Monitor < 0 )
  {
    v57 = 1108LL;
    goto LABEL_112;
  }
  if ( (a6 & 2) == 0 )
  {
    Monitor = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 24LL))(
                *(_QWORD *)(a1 + 280),
                v8);
    if ( Monitor < 0 )
    {
      v57 = 1112LL;
      goto LABEL_112;
    }
  }
LABEL_95:
  Monitor = CProjectingAppList::Add((RTL_SRWLOCK *)(a1 + 200), a8);
  if ( Monitor < 0 )
  {
    v57 = 1117LL;
LABEL_112:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v57,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)Monitor);
LABEL_70:
    if ( !a3 )
    {
LABEL_33:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
      ViewForApplication = Monitor;
      goto LABEL_120;
    }
LABEL_31:
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting() Clean"
                                                                           "up after errors ...");
    v37 = CProjectionManager::_RestoreViewPosition((CProjectionManager *)a1, a3, a8);
    if ( v37 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D1,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v37);
    goto LABEL_33;
  }
  if ( v23 && a3 )
    (*(void (__fastcall **)(_QWORD, struct IUnknown *, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 56LL))(
      *(_QWORD *)(a1 + 280),
      v23,
      a3);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v79, 0);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
  ViewForApplication = 0;
LABEL_120:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity(v79);
  return (unsigned int)ViewForApplication;
}
