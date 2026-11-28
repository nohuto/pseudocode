/*
 * XREFs of ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800142C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180012710 (-GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x180012CAC (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800130F0 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@.c)
 *     ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ @ 0x180013A40 (-EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ.c)
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x1800148B0 (-GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ??1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ @ 0x180014920 (--1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180014C24 (-clear@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180015C58 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     _o_ceilf_0 @ 0x180111BF0 (_o_ceilf_0.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133488 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___ @ 0x1802CFBA0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___ @ 0x1802CFF74 (CGlobalRudeWindowManager--ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___.c)
 *     _lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_ @ 0x1802D0430 (_lambda_2d47f155f640943c97a145afbdcc8308_--_lambda_2d47f155f640943c97a145afbdcc8308_.c)
 *     _lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_ @ 0x1802D0448 (_lambda_301046dd49aaf2d31746fdbaada8ce10_--_lambda_301046dd49aaf2d31746fdbaada8ce10_.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802D1944 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindow.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CGlobalRudeWindowManager::ViewVirtualDesktopChanged(
        CGlobalRudeWindowManager *this,
        struct IApplicationView *a2)
{
  char *v2; // rdi
  HRESULT v3; // eax
  __int64 (__fastcall *v4)(CImmersiveMonitorManager *__hidden, unsigned int *); // rax
  int ConnectedCount; // eax
  __int64 (__fastcall *v6)(CImmersiveMonitorManager *, struct IObjectArray **); // rax
  int MonitorArray; // eax
  __int64 ***v8; // rsi
  __int64 **i; // rbx
  _QWORD *v10; // rbx
  float v11; // xmm0_4
  float v12; // xmm0_4
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r14
  _QWORD **v15; // rcx
  _QWORD *v16; // rcx
  struct IObjectArray *v17; // rcx
  void *v18; // rcx
  const char *v19; // r9
  __int64 result; // rax
  const char *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD **v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  _QWORD *v27; // rsi
  __int64 v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rbx
  int v31; // [rsp+20h] [rbp-218h]
  int v32; // [rsp+20h] [rbp-218h]
  char *v33; // [rsp+30h] [rbp-208h] BYREF
  struct IObjectArray *v34; // [rsp+38h] [rbp-200h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-1F8h] BYREF
  unsigned int v36; // [rsp+48h] [rbp-1F0h] BYREF
  float v37; // [rsp+50h] [rbp-1E8h] BYREF
  void *v38; // [rsp+58h] [rbp-1E0h]
  __int64 v39; // [rsp+60h] [rbp-1D8h]
  _QWORD *v40; // [rsp+68h] [rbp-1D0h]
  __int128 v41; // [rsp+70h] [rbp-1C8h]
  __int64 v42; // [rsp+80h] [rbp-1B8h]
  unsigned __int64 v43; // [rsp+88h] [rbp-1B0h]
  _BYTE v44[48]; // [rsp+90h] [rbp-1A8h] BYREF
  void **v45; // [rsp+C0h] [rbp-178h] BYREF
  int v46; // [rsp+C8h] [rbp-170h] BYREF
  char v47; // [rsp+CCh] [rbp-16Ch]
  int v48; // [rsp+F0h] [rbp-148h] BYREF
  const char *v49; // [rsp+F8h] [rbp-140h]
  __int64 v50; // [rsp+100h] [rbp-138h]
  char v51; // [rsp+108h] [rbp-130h]
  int v52; // [rsp+110h] [rbp-128h]
  _BYTE v53[168]; // [rsp+118h] [rbp-120h] BYREF
  int v54; // [rsp+1C0h] [rbp-78h]
  __int64 v55; // [rsp+1C8h] [rbp-70h]
  int *v56; // [rsp+1D0h] [rbp-68h]
  __int64 v57; // [rsp+1D8h] [rbp-60h]
  __int64 v58; // [rsp+1E0h] [rbp-58h]
  void ***v59; // [rsp+1E8h] [rbp-50h]
  __int64 v60; // [rsp+1F0h] [rbp-48h]
  int v61; // [rsp+1F8h] [rbp-40h]
  int *v62; // [rsp+200h] [rbp-38h]
  char v63; // [rsp+208h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v2 = (char *)this - 112;
  v46 = 0;
  v47 = 0;
  v51 = 0;
  v48 = 0;
  v49 = "CalculateRudeWindows";
  v50 = 0LL;
  v52 = 0;
  *(_OWORD *)&v53[152] = 0LL;
  memset_0(v53, 0, 0x98uLL);
  v54 = 1;
  v55 = 0LL;
  v56 = &v46;
  v57 = 0LL;
  v58 = 0LL;
  v59 = &v45;
  v60 = 0LL;
  v61 = 0;
  v62 = &v48;
  v63 = 0;
  v45 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  try
  {
    RudeWindowTraceLogging::CalculateRudeWindows::StartActivity((__int64)&v45, 9, 0LL);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(
           *((IUnknown **)v2 + 2),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x25D,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v3,
        v31);
    v36 = 0;
    v4 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, unsigned int *))(*(_QWORD *)ppvOut + 32LL);
    if ( v4 == CImmersiveMonitorManager::GetConnectedCount )
      ConnectedCount = CImmersiveMonitorManager::GetConnectedCount((CImmersiveMonitorManager *)ppvOut, &v36);
    else
      ConnectedCount = v4((CImmersiveMonitorManager *)ppvOut, &v36);
    if ( ConnectedCount < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x260,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)ConnectedCount,
        v31);
    v34 = 0LL;
    v6 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IObjectArray **))(*(_QWORD *)ppvOut + 112LL);
    if ( v6 == CImmersiveMonitorManager::GetMonitorArray )
      MonitorArray = CImmersiveMonitorManager::GetMonitorArray((CImmersiveMonitorManager *)ppvOut, &v34);
    else
      MonitorArray = v6((CImmersiveMonitorManager *)ppvOut, &v34);
    if ( MonitorArray < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x263,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)MonitorArray,
        v31);
    v8 = (__int64 ***)*((_QWORD *)v2 + 83);
    for ( i = *v8; i != (__int64 **)v8; i = (__int64 **)*i )
      RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        (RudeWindowTraceLogging::CalculateRudeWindows *)&v45,
        *((struct IRudeWindowWin32Functions **)v2 + 100),
        (HWND)i[2]);
    v14 = v36;
    v37 = 0.0;
    v38 = 0LL;
    v39 = 0LL;
    v27 = operator new(0x30uLL);
    *v27 = v27;
    v27[1] = v27;
    v38 = v27;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 7LL;
    v43 = 8LL;
    v37 = 1.0;
    v10 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(128LL);
    v28 = (__int64)(*((_QWORD *)&v41 + 1) - (_QWORD)v40) >> 3;
    if ( v28 )
      std::_Deallocate<16,0>(v40, 8 * v28);
    v40 = v10;
    v29 = v10 + 16;
    *(_QWORD *)&v41 = v10 + 16;
    *((_QWORD *)&v41 + 1) = v10 + 16;
    while ( v10 != v29 )
      *v10++ = v27;
    if ( v39 < 0 )
      v11 = (float)(v39 & 1 | (unsigned int)((unsigned __int64)v39 >> 1))
          + (float)(v39 & 1 | (unsigned int)((unsigned __int64)v39 >> 1));
    else
      v11 = (float)(int)v39;
    v12 = o_ceilf_0(v11 / v37);
    v13 = 0LL;
    if ( v12 >= 9.223372e18 )
    {
      v12 = v12 - 9.223372e18;
      if ( v12 < 9.223372e18 )
        v13 = 0x8000000000000000uLL;
    }
    if ( v13 + (unsigned int)(int)v12 >= v14 )
      v14 = v13 + (unsigned int)(int)v12;
    if ( v14 > v43 )
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Forced_rehash(
        &v37,
        v14);
    if ( *((_QWORD *)v2 + 84) )
    {
      LODWORD(v33) = 0;
      lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_(
        (unsigned int)v44,
        (_DWORD)v2,
        (unsigned int)&v37,
        (unsigned int)&v45,
        (__int64)&v34,
        (__int64)&v33);
      if ( !(unsigned int)CGlobalRudeWindowManager::ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___(v2, v44) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x2D6,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          v21);
      if ( (int)v33 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2D7,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v33,
          v32);
    }
    else if ( !v2[816] )
    {
      RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn((RudeWindowTraceLogging::CalculateRudeWindows *)&v45);
      wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v45);
      if ( v40 )
      {
        std::_Deallocate<16,0>(v40, (*((_QWORD *)&v41 + 1) - (_QWORD)v40) & 0xFFFFFFFFFFFFFFF8uLL);
        v40 = 0LL;
        v41 = 0LL;
      }
      v15 = (_QWORD **)v38;
      **((_QWORD **)v38 + 1) = 0LL;
      v16 = *v15;
      if ( v16 )
      {
        do
        {
          v30 = (_QWORD *)*v16;
          std::_Deallocate<16,0>(v16, 48LL);
          v16 = v30;
        }
        while ( v30 );
      }
LABEL_28:
      operator delete(v38, (const struct std::nothrow_t *)0x30);
      v17 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v17->lpVtbl->Release)(v17);
      }
      v18 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      RudeWindowTraceLogging::CalculateRudeWindows::~CalculateRudeWindows((RudeWindowTraceLogging::CalculateRudeWindows *)&v45);
      return 0LL;
    }
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::clear(v2 + 720);
    v2[816] = 0;
    v22 = lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_(v44, &v37, &v45, v2);
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___(v23, v34, v22);
    wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v45);
    if ( v40 )
    {
      std::_Deallocate<16,0>(v40, (*((_QWORD *)&v41 + 1) - (_QWORD)v40) & 0xFFFFFFFFFFFFFFF8uLL);
      v40 = 0LL;
      v41 = 0LL;
    }
    v24 = (_QWORD **)v38;
    **((_QWORD **)v38 + 1) = 0LL;
    v25 = *v24;
    if ( v25 )
    {
      do
      {
        v26 = (_QWORD *)*v25;
        std::_Deallocate<16,0>(v25, 48LL);
        v25 = v26;
      }
      while ( v26 );
    }
    goto LABEL_28;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A1,
                           (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v19);
  }
  return result;
}
