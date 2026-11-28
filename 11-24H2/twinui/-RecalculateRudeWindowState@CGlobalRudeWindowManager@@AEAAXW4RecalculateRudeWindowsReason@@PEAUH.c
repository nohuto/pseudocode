/*
 * XREFs of ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CE0
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005DBE0 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x1800A0510 (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800CFE90 (-DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR.c)
 *     ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1800D7C10 (-OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1800D9D10 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802D1F70 (-CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802D23F0 (-MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEBAHXZ @ 0x1800126E0 (-GetPtrCount@-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorIn.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x180012AF4 (-_EnsureCapacity@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V.c)
 *     ??$_Add@AEBQEAUIUnknown@@@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJAEBQEAUIUnknown@@PEA_K@Z @ 0x180012C40 (--$_Add@AEBQEAUIUnknown@@@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnk.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x180012C9C (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800130E0 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013640 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180013870 (-CopyTo@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ @ 0x180013A30 (-EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ.c)
 *     ??1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ @ 0x180014910 (--1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015ACC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180015C48 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180015EBC (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002C1B0 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003DB30 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflector.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800850C4 (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180095708 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag__ea_180095708.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@std@@@?$_List_node@PEAUHWND__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F4C88 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUHWND__@@PEAX@std@@@std@@@-$_List_node@PEAUHWND_.c)
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x1800FF3A0 (--$fill@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHWND__@@@std.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801022D8 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180106BB4 (-SetUnhandledException@-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     _o_ceilf_0 @ 0x180111ED0 (_o_ceilf_0.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132B38 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@WEI@EAAKXZ @ 0x180272E40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_180272E40.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___ @ 0x1802D0DA0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___ @ 0x1802D1174 (CGlobalRudeWindowManager--ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___.c)
 *     _lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_ @ 0x1802D1630 (_lambda_2d47f155f640943c97a145afbdcc8308_--_lambda_2d47f155f640943c97a145afbdcc8308_.c)
 *     _lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_ @ 0x1802D1648 (_lambda_301046dd49aaf2d31746fdbaada8ce10_--_lambda_301046dd49aaf2d31746fdbaada8ce10_.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802D2B44 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindow.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@AEAAPEAU?$_List_node@PEAUHWND__@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1802D2F98 (-_Unchecked_erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CGlobalRudeWindowManager::RecalculateRudeWindowState(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  PSRWLOCK v3; // rsi
  HRESULT v4; // eax
  _DWORD *v5; // rdi
  __int64 (__fastcall *v6)(CImmersiveMonitorManager *__hidden, unsigned int *); // rax
  int Instance; // ebx
  int v8; // r14d
  _QWORD *v9; // r14
  int (*v10)(CImmersiveMonitorManager *__hidden, struct IObjectArray **); // rax
  void **v11; // rax
  int v12; // edi
  __int64 v13; // r15
  __int64 (__fastcall *v14)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  char *v15; // r12
  volatile int *v16; // rdx
  void (*v17)(void); // rax
  __int64 ***Ptr; // rdi
  __int64 **i; // rbx
  float v20; // xmm0_4
  float v21; // xmm0_4
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  _QWORD **v24; // rcx
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  void *v27; // rcx
  char v28; // bl
  const char *v29; // r9
  PVOID v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  _QWORD **v33; // rcx
  _QWORD *v34; // rcx
  __int64 v35; // rcx
  void *v36; // rcx
  void *v37; // rbx
  HANDLE v38; // rax
  _QWORD *v39; // r14
  _QWORD *v40; // rdi
  __int64 v41; // rdx
  _QWORD *v42; // rax
  _QWORD *v43; // rbx
  void *v44; // rdi
  void *v45; // rbx
  HANDLE ProcessHeap; // rax
  const struct _tlgProvider_t *v47; // rax
  _QWORD *v48; // rdx
  _QWORD *v49; // rbx
  int v50; // [rsp+20h] [rbp-E0h]
  int v51; // [rsp+20h] [rbp-E0h]
  int v52[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v53; // [rsp+38h] [rbp-C8h] BYREF
  char *v54; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+50h] [rbp-B0h] BYREF
  float v57; // [rsp+60h] [rbp-A0h] BYREF
  void *v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h]
  _QWORD *v60; // [rsp+78h] [rbp-88h]
  __int128 v61; // [rsp+80h] [rbp-80h]
  __int64 v62; // [rsp+90h] [rbp-70h]
  unsigned __int64 v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v65[40]; // [rsp+A8h] [rbp-58h] BYREF
  void **v66; // [rsp+D0h] [rbp-30h] BYREF
  int v67; // [rsp+D8h] [rbp-28h] BYREF
  char v68; // [rsp+DCh] [rbp-24h]
  _BYTE v69[32]; // [rsp+E0h] [rbp-20h] BYREF
  int v70; // [rsp+100h] [rbp+0h] BYREF
  const char *v71; // [rsp+108h] [rbp+8h]
  LPVOID lpMem; // [rsp+110h] [rbp+10h]
  char v73; // [rsp+118h] [rbp+18h]
  int v74; // [rsp+120h] [rbp+20h]
  __int128 v75; // [rsp+128h] [rbp+28h]
  __int128 v76; // [rsp+138h] [rbp+38h]
  __int128 v77; // [rsp+148h] [rbp+48h]
  __int128 v78; // [rsp+158h] [rbp+58h]
  __int128 v79; // [rsp+168h] [rbp+68h]
  __int128 v80; // [rsp+178h] [rbp+78h]
  __int128 v81; // [rsp+188h] [rbp+88h]
  __int128 v82; // [rsp+198h] [rbp+98h]
  __int128 v83; // [rsp+1A8h] [rbp+A8h]
  __int64 v84; // [rsp+1B8h] [rbp+B8h]
  LPVOID v85[2]; // [rsp+1C0h] [rbp+C0h]
  int v86; // [rsp+1D0h] [rbp+D0h]
  __int64 v87; // [rsp+1D8h] [rbp+D8h]
  int *v88; // [rsp+1E0h] [rbp+E0h]
  void *v89; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v90[3]; // [rsp+1F0h] [rbp+F0h] BYREF
  int v91; // [rsp+208h] [rbp+108h]
  int *v92; // [rsp+210h] [rbp+110h]
  char v93; // [rsp+218h] [rbp+118h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v3 = a1;
  SRWLock[0] = a1;
  v67 = 0;
  v68 = 0;
  v73 = 0;
  v70 = 0;
  v71 = "CalculateRudeWindows";
  lpMem = 0LL;
  v74 = 0;
  *(_OWORD *)v85 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v86 = 1;
  v87 = 0LL;
  v88 = &v67;
  v89 = 0LL;
  v90[0] = 0LL;
  v90[1] = &v66;
  v90[2] = 0LL;
  v91 = 0;
  v92 = &v70;
  v93 = 0;
  v66 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(&v66, a2, a3);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         (IUnknown *)v3[2].Ptr,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x25D,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4,
      v50);
  v53 = 0;
  v5 = ppvOut;
  v6 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, unsigned int *))(*(_QWORD *)ppvOut + 32LL);
  Instance = -2147019873;
  if ( v6 == CImmersiveMonitorManager::GetConnectedCount )
  {
    AcquireSRWLockShared(&stru_1804D1C28);
    if ( *((_BYTE *)v5 + 280) )
    {
      v8 = 0;
      v53 = v5[71];
    }
    else
    {
      v8 = -2147019873;
    }
    ReleaseSRWLockShared(&stru_1804D1C28);
  }
  else
  {
    v8 = v6((CImmersiveMonitorManager *)ppvOut, &v53);
  }
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x260,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8,
      v50);
  *(_QWORD *)v52 = 0LL;
  v9 = ppvOut;
  v10 = *(int (**)(CImmersiveMonitorManager *__hidden, struct IObjectArray **))(*(_QWORD *)ppvOut + 112LL);
  if ( v10 == CImmersiveMonitorManager::GetMonitorArray )
  {
    *(_QWORD *)v52 = 0LL;
    AcquireSRWLockExclusive(&stru_1804D1C28);
    v54 = 0LL;
    if ( *((_BYTE *)v9 + 280) )
    {
      v11 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v54);
      Instance = CEnumerableObjectCollection::CreateInstance(4, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v11);
      v12 = 0;
      if ( Instance >= 0 )
      {
        v13 = 0LL;
        do
        {
          if ( v12 >= (int)CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::GetPtrCount(v9 + 17) )
            break;
          v14 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v54 + 40LL);
          if ( v14 == CEnumerableObjectCollection::AddObject )
          {
            v64 = *(_QWORD *)(*(_QWORD *)(v13 + *(_QWORD *)(v9[17] + 8LL)) + 16LL);
            v15 = v54 + 40;
            Instance = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
                         v54 + 40,
                         *((int *)v54 + 7),
                         4294967294LL);
            if ( Instance >= 0 )
            {
              Instance = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_Add<IUnknown * const &>(
                           v15,
                           &v64,
                           0LL);
              if ( Instance >= 0 )
              {
                v17 = *(void (**)(void))(*(_QWORD *)v64 + 8LL);
                if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::AddRef )
                {
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::AddRef();
                }
                else if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::AddRef )
                {
                  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v64 + 148), v16);
                }
                else
                {
                  v17();
                }
              }
            }
          }
          else
          {
            Instance = v14(
                         (CEnumerableObjectCollection *)v54,
                         *(struct IUnknown **)(*(_QWORD *)(v13 + *(_QWORD *)(v9[17] + 8LL)) + 16LL));
          }
          ++v12;
          v13 += 8LL;
        }
        while ( Instance >= 0 );
        v3 = SRWLock[0];
      }
      ReleaseSRWLockExclusive(&stru_1804D1C28);
      if ( Instance >= 0 )
        Instance = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(
                     &v54,
                     &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                     v52);
    }
    else
    {
      ReleaseSRWLockExclusive(&stru_1804D1C28);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
  }
  else
  {
    Instance = ((__int64 (__fastcall *)(void *, int *))v10)(ppvOut, v52);
  }
  if ( Instance < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x263,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)Instance,
      v50);
  Ptr = (__int64 ***)v3[83].Ptr;
  for ( i = *Ptr; i != (__int64 **)Ptr; i = (__int64 **)*i )
    RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
      (RudeWindowTraceLogging::CalculateRudeWindows *)&v66,
      (struct IRudeWindowWin32Functions *)v3[100].Ptr,
      (HWND)i[2]);
  v23 = v53;
  v57 = 0.0;
  v58 = 0LL;
  v59 = 0LL;
  v39 = operator new(0x30uLL);
  *v39 = v39;
  v39[1] = v39;
  v58 = v39;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 7LL;
  v63 = 8LL;
  v57 = 1.0;
  v40 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(128LL);
  v41 = (__int64)(*((_QWORD *)&v61 + 1) - (_QWORD)v60) >> 3;
  if ( v41 )
    std::_Deallocate<16,0>(v60, 8 * v41);
  v60 = v40;
  v42 = v40 + 16;
  *(_QWORD *)&v61 = v40 + 16;
  *((_QWORD *)&v61 + 1) = v40 + 16;
  do
    *v40++ = v39;
  while ( v40 != v42 );
  if ( v59 < 0 )
    v20 = (float)(v59 & 1 | (unsigned int)((unsigned __int64)v59 >> 1))
        + (float)(v59 & 1 | (unsigned int)((unsigned __int64)v59 >> 1));
  else
    v20 = (float)(int)v59;
  v21 = o_ceilf_0(v20 / v57);
  v22 = 0LL;
  if ( v21 >= 9.223372e18 )
  {
    v21 = v21 - 9.223372e18;
    if ( v21 < 9.223372e18 )
      v22 = 0x8000000000000000uLL;
  }
  if ( v22 + (unsigned int)(int)v21 >= v23 )
    v23 = v22 + (unsigned int)(int)v21;
  if ( v23 > v63 )
    std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Forced_rehash(
      &v57,
      v23);
  if ( v3[84].Ptr )
  {
    LODWORD(v54) = 0;
    lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_(
      (unsigned int)v65,
      (_DWORD)v3,
      (unsigned int)&v57,
      (unsigned int)&v66,
      (__int64)v52,
      (__int64)&v54);
    if ( !(unsigned int)CGlobalRudeWindowManager::ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___(v3, v65) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x2D6,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v29);
    if ( (int)v54 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D7,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v54,
        v51);
  }
  else if ( !LOBYTE(v3[102].Ptr) )
  {
    RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn((RudeWindowTraceLogging::CalculateRudeWindows *)&v66);
    wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v66);
    if ( v60 )
    {
      std::_Deallocate<16,0>(v60, 8 * ((__int64)(*((_QWORD *)&v61 + 1) - (_QWORD)v60) >> 3));
      v60 = 0LL;
      v61 = 0LL;
    }
    v24 = (_QWORD **)v58;
    **((_QWORD **)v58 + 1) = 0LL;
    v25 = *v24;
    if ( v25 )
    {
      do
      {
        v43 = (_QWORD *)*v25;
        std::_Deallocate<16,0>(v25, 48LL);
        v25 = v43;
      }
      while ( v43 );
    }
    operator delete(v58, (const struct std::nothrow_t *)0x30);
    v26 = *(_QWORD *)v52;
    if ( *(_QWORD *)v52 )
    {
      *(_QWORD *)v52 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v66 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
    v28 = 1;
    if ( !v89 )
      goto LABEL_50;
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      &v66,
      SRWLock);
    if ( !v89 || *(_DWORD *)v89 != 1 )
    {
      v28 = 0;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v89);
    }
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
    if ( v28 )
    {
LABEL_50:
      if ( *v88 == 1 )
      {
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
        wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v66);
      }
    }
    if ( v91 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v90);
    if ( v89 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v89, 0xFFFFFFFF) == 1 )
      {
        v44 = v89;
        if ( v89 )
        {
          wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((char *)v89 + 8);
          operator delete(v44, (const struct std::nothrow_t *)0x110);
        }
      }
      v89 = 0LL;
    }
    if ( v85[0] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v85[0], 0xFFFFFFFF) == 1 )
      {
        v45 = v85[0];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v45);
      }
      *(_OWORD *)v85 = 0LL;
    }
    if ( v73 )
    {
      v37 = lpMem;
      v38 = GetProcessHeap();
      HeapFree(v38, 0, v37);
      v73 = 0;
    }
    lpMem = 0LL;
    if ( v67 == 1 )
    {
      v67 = 2;
      v47 = WindowManagementLogging::Provider();
      _tlgWriteActivityAutoStop<0,5>(v47, v69);
    }
    return;
  }
  v30 = v3[92].Ptr;
  if ( v30 )
  {
    v48 = v3[91].Ptr;
    if ( (unsigned __int64)v3[97].Ptr >> 3 <= (unsigned __int64)v30 )
    {
      std::_List_node<HWND__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HWND__ *,void *>>>(v30, v48);
      *(RTL_SRWLOCK *)v3[91].Ptr = v3[91];
      *((RTL_SRWLOCK *)v3[91].Ptr + 1) = v3[91];
      v3[92].Ptr = 0LL;
      SRWLock[0] = (PSRWLOCK)v3[91].Ptr;
      std::fill<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>(
        v3[93].Ptr,
        v3[94].Ptr,
        SRWLock);
    }
    else
    {
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Unchecked_erase(
        &v3[90],
        *v48,
        v3[91].Ptr);
    }
  }
  LOBYTE(v3[102].Ptr) = 0;
  v31 = lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_(v65, &v57, &v66, v3);
  CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___(
    v32,
    *(_QWORD *)v52,
    v31);
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v66);
  if ( v60 )
  {
    std::_Deallocate<16,0>(v60, 8 * ((__int64)(*((_QWORD *)&v61 + 1) - (_QWORD)v60) >> 3));
    v60 = 0LL;
    v61 = 0LL;
  }
  v33 = (_QWORD **)v58;
  **((_QWORD **)v58 + 1) = 0LL;
  v34 = *v33;
  if ( v34 )
  {
    do
    {
      v49 = (_QWORD *)*v34;
      std::_Deallocate<16,0>(v34, 48LL);
      v34 = v49;
    }
    while ( v49 );
  }
  operator delete(v58, (const struct std::nothrow_t *)0x30);
  v35 = *(_QWORD *)v52;
  if ( *(_QWORD *)v52 )
  {
    *(_QWORD *)v52 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  RudeWindowTraceLogging::CalculateRudeWindows::~CalculateRudeWindows((RudeWindowTraceLogging::CalculateRudeWindows *)&v66);
}
