/*
 * XREFs of ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?clear@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAAXXZ
 *     ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_
 *     _lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_
 *     _o_ceilf_0
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___
 *     memset_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CGlobalRudeWindowManager::ViewVirtualDesktopChanged(
        CGlobalRudeWindowManager *this,
        struct IApplicationView *a2)
{
  char *v2; // rdi
  HRESULT v3; // eax
  __int64 (__fastcall *v4)(CImmersiveMonitorManager *, unsigned int *); // rax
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
  DWORD v15; // edx
  _QWORD **v16; // rcx
  _QWORD *v17; // rcx
  struct IObjectArray *v18; // rcx
  void *v19; // rcx
  const char *v20; // r9
  __int64 result; // rax
  const char *v22; // r9
  _QWORD *v23; // rax
  __int64 v24; // rcx
  DWORD v25; // edx
  _QWORD **v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rbx
  _QWORD *v29; // rsi
  __int64 v30; // rdx
  _QWORD *v31; // rax
  _QWORD *v32; // rbx
  int v33; // [rsp+20h] [rbp-218h]
  int v34; // [rsp+20h] [rbp-218h]
  char *v35; // [rsp+30h] [rbp-208h] BYREF
  struct IObjectArray *v36; // [rsp+38h] [rbp-200h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-1F8h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-1F0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-1E8h] BYREF
  void *v40; // [rsp+58h] [rbp-1E0h]
  __int64 v41; // [rsp+60h] [rbp-1D8h]
  void *v42; // [rsp+68h] [rbp-1D0h]
  __int128 v43; // [rsp+70h] [rbp-1C8h]
  __int64 v44; // [rsp+80h] [rbp-1B8h]
  unsigned __int64 v45; // [rsp+88h] [rbp-1B0h]
  _QWORD v46[6]; // [rsp+90h] [rbp-1A8h] BYREF
  void **v47; // [rsp+C0h] [rbp-178h] BYREF
  int v48; // [rsp+C8h] [rbp-170h] BYREF
  char v49; // [rsp+CCh] [rbp-16Ch]
  int v50; // [rsp+F0h] [rbp-148h] BYREF
  const char *v51; // [rsp+F8h] [rbp-140h]
  __int64 v52; // [rsp+100h] [rbp-138h]
  char v53; // [rsp+108h] [rbp-130h]
  int v54; // [rsp+110h] [rbp-128h]
  _BYTE v55[168]; // [rsp+118h] [rbp-120h] BYREF
  int v56; // [rsp+1C0h] [rbp-78h]
  __int64 v57; // [rsp+1C8h] [rbp-70h]
  int *v58; // [rsp+1D0h] [rbp-68h]
  __int64 v59; // [rsp+1D8h] [rbp-60h]
  __int64 v60; // [rsp+1E0h] [rbp-58h]
  void ***v61; // [rsp+1E8h] [rbp-50h]
  __int64 v62; // [rsp+1F0h] [rbp-48h]
  int v63; // [rsp+1F8h] [rbp-40h]
  int *v64; // [rsp+200h] [rbp-38h]
  char v65; // [rsp+208h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v2 = (char *)this - 112;
  v48 = 0;
  v49 = 0;
  v53 = 0;
  v50 = 0;
  v51 = "CalculateRudeWindows";
  v52 = 0LL;
  v54 = 0;
  *(_OWORD *)&v55[152] = 0LL;
  memset_0(v55, 0, 0x98uLL);
  v56 = 1;
  v57 = 0LL;
  v58 = &v48;
  v59 = 0LL;
  v60 = 0LL;
  v61 = &v47;
  v62 = 0LL;
  v63 = 0;
  v64 = &v50;
  v65 = 0;
  v47 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  try
  {
    RudeWindowTraceLogging::CalculateRudeWindows::StartActivity((__int64)&v47, 9, 0LL);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(
           *((IUnknown **)v2 + 2),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        605LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v3,
        v33);
    }
    v38 = 0;
    v4 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)ppvOut + 32LL);
    if ( v4 == CImmersiveMonitorManager::GetConnectedCount )
    {
      ConnectedCount = CImmersiveMonitorManager::GetConnectedCount((CImmersiveMonitorManager *)ppvOut, &v38);
    }
    else
    {
      ConnectedCount = v4((CImmersiveMonitorManager *)ppvOut, &v38);
    }
    if ( ConnectedCount < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        608LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)ConnectedCount,
        v33);
    }
    v36 = 0LL;
    v6 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IObjectArray **))(*(_QWORD *)ppvOut + 112LL);
    if ( v6 == CImmersiveMonitorManager::GetMonitorArray )
    {
      MonitorArray = CImmersiveMonitorManager::GetMonitorArray((CImmersiveMonitorManager *)ppvOut, &v36);
    }
    else
    {
      MonitorArray = v6((CImmersiveMonitorManager *)ppvOut, &v36);
    }
    if ( MonitorArray < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        611LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)MonitorArray,
        v33);
    }
    v8 = (__int64 ***)*((_QWORD *)v2 + 83);
    for ( i = *v8; i != (__int64 **)v8; i = (__int64 **)*i )
    {
      RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        (RudeWindowTraceLogging::CalculateRudeWindows *)&v47,
        *((struct IRudeWindowWin32Functions **)v2 + 100),
        (HWND)i[2]);
    }
    v14 = v38;
    LODWORD(v39) = 0;
    v40 = 0LL;
    v41 = 0LL;
    v29 = operator new(48LL);
    *v29 = v29;
    v29[1] = v29;
    v40 = v29;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 7LL;
    v45 = 8LL;
    LODWORD(v39) = 1065353216;
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x80uLL);
    v30 = (__int64)(*((_QWORD *)&v43 + 1) - (_QWORD)v42) >> 3;
    if ( v30 )
    {
      std::_Deallocate<16,0>(v42, (struct std::nothrow_t *)(8 * v30));
    }
    v42 = v10;
    v31 = v10 + 16;
    *(_QWORD *)&v43 = v10 + 16;
    *((_QWORD *)&v43 + 1) = v10 + 16;
    while ( v10 != v31 )
    {
      *v10++ = v29;
    }
    if ( v41 < 0 )
    {
      v11 = (float)(v41 & 1 | (unsigned int)((unsigned __int64)v41 >> 1))
          + (float)(v41 & 1 | (unsigned int)((unsigned __int64)v41 >> 1));
    }
    else
    {
      v11 = (float)(int)v41;
    }
    v12 = o_ceilf_0(v11 / *(float *)&v39);
    v13 = 0LL;
    if ( v12 >= 9.223372e18 )
    {
      v12 = v12 - 9.223372e18;
      if ( v12 < 9.223372e18 )
      {
        v13 = 0x8000000000000000uLL;
      }
    }
    if ( v13 + (unsigned int)(int)v12 >= v14 )
    {
      v14 = v13 + (unsigned int)(int)v12;
    }
    if ( v14 > v45 )
    {
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Forced_rehash(
        &v39,
        v14);
    }
    if ( *((_QWORD *)v2 + 84) )
    {
      LODWORD(v35) = 0;
      lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_(
        v46,
        (__int64)v2,
        (__int64)&v39,
        (__int64)&v47,
        (__int64)&v36,
        (__int64)&v35);
      if ( !(unsigned int)CGlobalRudeWindowManager::ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___(
                            (__int64)v2,
                            (__int64)v46) )
      {
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x2D6,
          (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          v22);
      }
      if ( (int)v35 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          727LL,
          (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v35,
          v34);
      }
    }
    else if ( !v2[816] )
    {
      RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn((RudeWindowTraceLogging::CalculateRudeWindows *)&v47);
      wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)&v47,
        v15);
      if ( v42 )
      {
        std::_Deallocate<16,0>(
          v42,
          (struct std::nothrow_t *)((*((_QWORD *)&v43 + 1) - (_QWORD)v42) & 0xFFFFFFFFFFFFFFF8uLL));
        v42 = 0LL;
        v43 = 0LL;
      }
      v16 = (_QWORD **)v40;
      **((_QWORD **)v40 + 1) = 0LL;
      v17 = *v16;
      if ( v17 )
      {
        do
        {
          v32 = (_QWORD *)*v17;
          std::_Deallocate<16,0>(v17, (struct std::nothrow_t *)0x30);
          v17 = v32;
        }
        while ( v32 );
      }
LABEL_28:
      operator delete(v40, (const struct std::nothrow_t *)0x30);
      v18 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
      }
      v19 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      RudeWindowTraceLogging::CalculateRudeWindows::~CalculateRudeWindows((RudeWindowTraceLogging::CalculateRudeWindows *)&v47);
      return 0LL;
    }
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::clear((_QWORD *)v2 + 90);
    v2[816] = 0;
    v23 = lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_(
            v46,
            (__int64)&v39,
            (__int64)&v47,
            (__int64)v2);
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___(
      v24,
      (__int64)v36,
      (__int64)v23);
    wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v47,
      v25);
    if ( v42 )
    {
      std::_Deallocate<16,0>(
        v42,
        (struct std::nothrow_t *)((*((_QWORD *)&v43 + 1) - (_QWORD)v42) & 0xFFFFFFFFFFFFFFF8uLL));
      v42 = 0LL;
      v43 = 0LL;
    }
    v26 = (_QWORD **)v40;
    **((_QWORD **)v40 + 1) = 0LL;
    v27 = *v26;
    if ( v27 )
    {
      do
      {
        v28 = (_QWORD *)*v27;
        std::_Deallocate<16,0>(v27, (struct std::nothrow_t *)0x30);
        v27 = v28;
      }
      while ( v28 );
    }
    goto LABEL_28;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A1,
                           (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v20);
  }
  return result;
}
