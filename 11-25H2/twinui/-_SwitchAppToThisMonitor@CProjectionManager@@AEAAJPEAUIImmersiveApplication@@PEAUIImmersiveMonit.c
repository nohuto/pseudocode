/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802C9EA4
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18003A840 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802C8460 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1802C8ED8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802C9B0C (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A754 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A794 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B37C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180056F98 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180148E0C (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x1802C48B4 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@_ea_1802C48B4.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1802C9828 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1802C9E00 (-_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        CProjectionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        char a4)
{
  CWRLObjectWithGITSite *v7; // r15
  void **v8; // rax
  struct IApplicationView **v9; // r9
  HRESULT ViewForApplication; // ebx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, GUID *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rdx
  struct IUnknown v15; // rax
  ULONG (__cdecl *v16)(IUnknown *__hidden); // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // ebx
  int v21; // edx
  int v22; // r11d
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  void **v27; // rax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  CWRLObjectWithGITSite *v32; // rdi
  void **v33; // rax
  void **v34; // rax
  struct IApplicationView **v35; // r9
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  struct IUnknown v39; // rax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  int v41; // eax
  CProjectionManager *v42; // rcx
  __int64 v43; // rdx
  __int64 v45; // rcx
  __int64 *v46; // rax
  struct IApplicationView *v47; // [rsp+30h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-41h] BYREF
  __int64 v49; // [rsp+40h] [rbp-39h] BYREF
  __int64 v50; // [rsp+48h] [rbp-31h] BYREF
  void *v51; // [rsp+50h] [rbp-29h] BYREF
  int v52; // [rsp+58h] [rbp-21h] BYREF
  void *v53[2]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v54; // [rsp+70h] [rbp-9h] BYREF
  __int128 v55; // [rsp+80h] [rbp+7h] BYREF
  __int128 v56; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v52 = 0;
  if ( a4 || (int)CProjectionManager::_IsFullScreen(this, (struct IImmersiveApplication *)a2, &v52) >= 0 && v52 )
  {
    v51 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    v32 = (CProjectionManager *)((char *)this + 32);
    v33 = CWRLObjectWithGITSite::SiteUnk((CProjectionManager *)((char *)this + 32), v53);
    ViewForApplication = IUnknown_QueryService(
                           (IUnknown *)*v33,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &v51);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v53);
    if ( ViewForApplication < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x553,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
      goto LABEL_63;
    }
    v47 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
    v34 = CWRLObjectWithGITSite::SiteUnk(v32, v53);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           (IUnknown *)*v34,
                           a2,
                           (struct IImmersiveApplication *)&v47,
                           v35);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v53);
    if ( ViewForApplication >= 0 )
    {
      v38 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, _QWORD, struct IImmersiveMonitor *, int))(*(_QWORD *)v51 + 72LL))(
              v51,
              v47,
              0LL,
              a3,
              4);
      ViewForApplication = v38;
      if ( v38 >= 0 )
      {
        v39.__vftable = a2->__vftable;
        ppvOut = 0LL;
        Release = v39.__vftable[9].Release;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v41 = ((__int64 (__fastcall *)(struct IUnknown *, void **))Release)(a2, &ppvOut);
        ViewForApplication = v41;
        if ( v41 >= 0 )
        {
          v41 = CProjectionManager::_ShowFullScreenView(v42, v47, (IUnknown *)ppvOut);
          ViewForApplication = v41;
          if ( v41 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
            goto LABEL_65;
          }
          v43 = 1382LL;
        }
        else
        {
          v43 = 1376LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v43,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v41);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
LABEL_62:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
        goto LABEL_63;
      }
      v36 = (unsigned int)v38;
      v37 = 1370LL;
    }
    else
    {
      v36 = (unsigned int)ViewForApplication;
      v37 = 1366LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v36);
    goto LABEL_62;
  }
  v51 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
  v7 = (CProjectionManager *)((char *)this + 32);
  v8 = CWRLObjectWithGITSite::SiteUnk((CProjectionManager *)((char *)this + 32), v53);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)*v8,
                         a2,
                         (struct IImmersiveApplication *)&v51,
                         v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v53);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56E,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
LABEL_63:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    return (unsigned int)ViewForApplication;
  }
  v11 = v51;
  v49 = 0LL;
  v12 = *(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v51 + 104LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
  v13 = v12(v11, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v49);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 1392LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_48:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
    goto LABEL_63;
  }
  v54 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v49 + 24LL))(v49, &v54);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 1396LL;
    goto LABEL_8;
  }
  v15.__vftable = a2->__vftable;
  v50 = 0LL;
  v16 = v15.__vftable[9].Release;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  v17 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))v16)(a2, &v50);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1398LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_47:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
    goto LABEL_48;
  }
  v56 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v50 + 88LL))(v50, &v56);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1400LL;
    goto LABEL_13;
  }
  v19 = *(_QWORD *)a3;
  v55 = 0LL;
  v17 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v19 + 88))(a3, &v55);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1403LL;
    goto LABEL_13;
  }
  v20 = DWORD2(v54) - v54;
  v21 = v55 + v54 - v56;
  v22 = HIDWORD(v54) - DWORD1(v54);
  v23 = DWORD1(v55) + DWORD1(v54) - DWORD1(v56);
  v53[0] = (void *)__PAIR64__(v23, v21);
  LODWORD(v53[1]) = DWORD2(v54) + v55 - v56;
  HIDWORD(v53[1]) = HIDWORD(v54) + DWORD1(v55) - DWORD1(v56);
  if ( SLODWORD(v53[1]) > SDWORD2(v55) )
  {
    LODWORD(v53[1]) = DWORD2(v55);
    v21 = DWORD2(v55) - v20;
    if ( (int)v55 > DWORD2(v55) - v20 )
      v21 = v55;
    LODWORD(v53[0]) = v21;
  }
  if ( v21 < (int)v55 )
  {
    v24 = v20 + v55;
    LODWORD(v53[0]) = v55;
    if ( SDWORD2(v55) < v20 + (int)v55 )
      v24 = DWORD2(v55);
    LODWORD(v53[1]) = v24;
  }
  if ( HIDWORD(v54) + DWORD1(v55) - DWORD1(v56) > SHIDWORD(v55) )
  {
    HIDWORD(v53[1]) = HIDWORD(v55);
    v23 = HIDWORD(v55) - v22;
    if ( SDWORD1(v55) > HIDWORD(v55) - v22 )
      v23 = DWORD1(v55);
    HIDWORD(v53[0]) = v23;
  }
  if ( v23 < SDWORD1(v55) )
  {
    v25 = v22 + DWORD1(v55);
    HIDWORD(v53[0]) = DWORD1(v55);
    if ( SHIDWORD(v55) < v22 + DWORD1(v55) )
      v25 = HIDWORD(v55);
    HIDWORD(v53[1]) = v25;
  }
  v47 = 0LL;
  v26 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          (__int64 *)&v47,
          v53);
  ViewForApplication = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59D,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v26);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v47);
    goto LABEL_47;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v27 = CWRLObjectWithGITSite::SiteUnk(v7, v53);
  ViewForApplication = IUnknown_QueryService(
                         (IUnknown *)*v27,
                         &IID_IImmersiveApplicationManager,
                         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v53);
  if ( ViewForApplication < 0 )
  {
    v28 = (unsigned int)ViewForApplication;
    v29 = 1440LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_46;
  }
  v30 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IApplicationView *, _QWORD))(*(_QWORD *)ppvOut
                                                                                                + 24LL))(
          ppvOut,
          a2,
          v47,
          0LL);
  ViewForApplication = v30;
  if ( v30 < 0 )
  {
    v29 = 1443LL;
LABEL_44:
    v28 = (unsigned int)v30;
    goto LABEL_45;
  }
  v30 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor *, _QWORD))a2->__vftable[9].AddRef)(
          a2,
          a3,
          0LL);
  ViewForApplication = v30;
  if ( v30 < 0 )
  {
    v29 = 1446LL;
    goto LABEL_44;
  }
  v30 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IApplicationView *, __int64))(*(_QWORD *)ppvOut
                                                                                                 + 24LL))(
          ppvOut,
          a2,
          v47,
          1LL);
  ViewForApplication = v30;
  if ( v30 < 0 )
  {
    v29 = 1448LL;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v47);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
LABEL_65:
  if ( ProjectionManagerTelemetry::IsEnabled(v31) )
  {
    v46 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v45,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v46,
      L"CProjectionManager::_SwitchAppToThisMonitor returned S_OK");
  }
  return 0LL;
}
