/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 * Callers:
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase@PEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@AEAA_KAEBQEAUHWND__@@@Z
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
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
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

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, HWND a3)
{
  RTL_SRWLOCK *Ptr; // rdi
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  RTL_SRWLOCK *v14; // r15
  HRESULT v15; // eax
  __int64 (__fastcall *v16)(CImmersiveMonitorManager *, unsigned int *); // rax
  int ConnectedCount; // eax
  __int64 (__fastcall *v18)(CImmersiveMonitorManager *, struct IObjectArray **); // rax
  int MonitorArray; // eax
  __int64 ***v20; // r14
  __int64 **i; // rbx
  int v22; // edx
  RTL_SRWLOCK *v23; // rcx
  RTL_SRWLOCK *v24; // rbx
  float v25; // xmm0_4
  float v26; // xmm0_4
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r12
  DWORD v29; // edx
  _QWORD **v30; // rcx
  _QWORD *v31; // rcx
  struct IObjectArray *v32; // rcx
  void *v33; // rcx
  const char *v34; // r9
  _QWORD *v35; // rax
  __int64 v36; // rcx
  DWORD v37; // edx
  _QWORD **v38; // rcx
  _QWORD *v39; // rcx
  _QWORD *v40; // rbx
  _QWORD *v41; // r14
  _QWORD *v42; // rbx
  __int64 v43; // rdx
  _QWORD *v44; // rax
  _QWORD *v45; // rbx
  int v46; // [rsp+20h] [rbp-228h]
  int v47; // [rsp+20h] [rbp-228h]
  void *ppvOut; // [rsp+30h] [rbp-218h] BYREF
  char *v49; // [rsp+38h] [rbp-210h] BYREF
  struct IObjectArray *v50; // [rsp+40h] [rbp-208h] BYREF
  unsigned int v51; // [rsp+48h] [rbp-200h] BYREF
  __int64 v52; // [rsp+50h] [rbp-1F8h] BYREF
  void *v53; // [rsp+58h] [rbp-1F0h]
  __int64 v54; // [rsp+60h] [rbp-1E8h]
  void *v55; // [rsp+68h] [rbp-1E0h]
  __int128 v56; // [rsp+70h] [rbp-1D8h]
  __int64 v57; // [rsp+80h] [rbp-1C8h]
  unsigned __int64 v58; // [rsp+88h] [rbp-1C0h]
  RTL_SRWLOCK *v59; // [rsp+90h] [rbp-1B8h]
  _QWORD v60[5]; // [rsp+98h] [rbp-1B0h] BYREF
  void **v61; // [rsp+C0h] [rbp-188h] BYREF
  int v62; // [rsp+C8h] [rbp-180h] BYREF
  char v63; // [rsp+CCh] [rbp-17Ch]
  int v64; // [rsp+F0h] [rbp-158h] BYREF
  const char *v65; // [rsp+F8h] [rbp-150h]
  __int64 v66; // [rsp+100h] [rbp-148h]
  char v67; // [rsp+108h] [rbp-140h]
  int v68; // [rsp+110h] [rbp-138h]
  char v69[152]; // [rsp+118h] [rbp-130h] BYREF
  __int128 v70; // [rsp+1B0h] [rbp-98h]
  int v71; // [rsp+1C0h] [rbp-88h]
  __int64 v72; // [rsp+1C8h] [rbp-80h]
  int *v73; // [rsp+1D0h] [rbp-78h]
  __int64 v74; // [rsp+1D8h] [rbp-70h]
  __int64 v75; // [rsp+1E0h] [rbp-68h]
  void ***v76; // [rsp+1E8h] [rbp-60h]
  __int64 v77; // [rsp+1F0h] [rbp-58h]
  int v78; // [rsp+1F8h] [rbp-50h]
  int *v79; // [rsp+200h] [rbp-48h]
  char v80; // [rsp+208h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  Ptr = (RTL_SRWLOCK *)this[86].Ptr;
  AcquireSRWLockExclusive(Ptr);
  v59 = Ptr;
  v7 = a2 - 1;
  if ( !v7 )
  {
    v24 = this - 12;
    if ( (*(unsigned int (__fastcall **)(PVOID, HWND))(*(_QWORD *)this[88].Ptr + 88LL))(this[88].Ptr, a3)
      && !(*(unsigned __int8 (__fastcall **)(PVOID, HWND))(*(_QWORD *)v24[100].Ptr + 80LL))(v24[100].Ptr, a3)
      && (*(unsigned __int8 (__fastcall **)(PVOID, HWND))(*(_QWORD *)v24[100].Ptr + 72LL))(v24[100].Ptr, a3) )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState(this - 12, 1, (__int64)a3);
    }
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    ppvOut = a3;
    if ( std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Erase<HWND__ *>(
           &this[70].Ptr,
           &ppvOut)
      || std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Erase<HWND__ *>(
           &this[78].Ptr,
           &ppvOut) )
    {
      v22 = 2;
      v23 = this - 12;
LABEL_25:
      CGlobalRudeWindowManager::RecalculateRudeWindowState(v23, v22, (__int64)a3);
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
LABEL_24:
    v23 = this - 12;
    v22 = 4;
    goto LABEL_25;
  }
  v10 = v9 - 12;
  if ( !v10 )
  {
    v14 = this - 12;
    v62 = 0;
    v63 = 0;
    v67 = 0;
    v64 = 0;
    v65 = "CalculateRudeWindows";
    v66 = 0LL;
    v68 = 0;
    v70 = 0LL;
    memset_0(v69, 0, sizeof(v69));
    v71 = 1;
    v72 = 0LL;
    v73 = &v62;
    v74 = 0LL;
    v75 = 0LL;
    v76 = &v61;
    v77 = 0LL;
    v78 = 0;
    v79 = &v64;
    v80 = 0;
    v61 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
    RudeWindowTraceLogging::CalculateRudeWindows::StartActivity((__int64)&v61, 3, (__int64)a3);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v15 = IUnknown_QueryService(
            (IUnknown *)this[-10].Ptr,
            (const GUID *const)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &ppvOut);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        605LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v15,
        v46);
    }
    v51 = 0;
    v16 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)ppvOut + 32LL);
    if ( v16 == CImmersiveMonitorManager::GetConnectedCount )
    {
      ConnectedCount = CImmersiveMonitorManager::GetConnectedCount((CImmersiveMonitorManager *)ppvOut, &v51);
    }
    else
    {
      ConnectedCount = v16((CImmersiveMonitorManager *)ppvOut, &v51);
    }
    if ( ConnectedCount < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        608LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)ConnectedCount,
        v46);
    }
    v50 = 0LL;
    v18 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IObjectArray **))(*(_QWORD *)ppvOut + 112LL);
    if ( v18 == CImmersiveMonitorManager::GetMonitorArray )
    {
      MonitorArray = CImmersiveMonitorManager::GetMonitorArray((CImmersiveMonitorManager *)ppvOut, &v50);
    }
    else
    {
      MonitorArray = v18((CImmersiveMonitorManager *)ppvOut, &v50);
    }
    if ( MonitorArray < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        611LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)MonitorArray,
        v46);
    }
    v20 = (__int64 ***)v14[83].Ptr;
    for ( i = *v20; i != (__int64 **)v20; i = (__int64 **)*i )
    {
      RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        (RudeWindowTraceLogging::CalculateRudeWindows *)&v61,
        (struct IRudeWindowWin32Functions *)v14[100].Ptr,
        (HWND)i[2]);
    }
    v28 = v51;
    LODWORD(v52) = 0;
    v53 = 0LL;
    v54 = 0LL;
    v41 = operator new(48LL);
    *v41 = v41;
    v41[1] = v41;
    v53 = v41;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 7LL;
    v58 = 8LL;
    LODWORD(v52) = 1065353216;
    v42 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x80uLL);
    v43 = (__int64)(*((_QWORD *)&v56 + 1) - (_QWORD)v55) >> 3;
    if ( v43 )
    {
      std::_Deallocate<16,0>(v55, (struct std::nothrow_t *)(8 * v43));
    }
    v55 = v42;
    v44 = v42 + 16;
    *(_QWORD *)&v56 = v42 + 16;
    *((_QWORD *)&v56 + 1) = v42 + 16;
    while ( v42 != v44 )
    {
      *v42++ = v41;
    }
    if ( v54 < 0 )
    {
      v25 = (float)(v54 & 1 | (unsigned int)((unsigned __int64)v54 >> 1))
          + (float)(v54 & 1 | (unsigned int)((unsigned __int64)v54 >> 1));
    }
    else
    {
      v25 = (float)(int)v54;
    }
    v26 = o_ceilf_0(v25 / *(float *)&v52);
    v27 = 0LL;
    if ( v26 >= 9.223372e18 )
    {
      v26 = v26 - 9.223372e18;
      if ( v26 < 9.223372e18 )
      {
        v27 = 0x8000000000000000uLL;
      }
    }
    if ( v27 + (unsigned int)(int)v26 >= v28 )
    {
      v28 = v27 + (unsigned int)(int)v26;
    }
    if ( v28 > v58 )
    {
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Forced_rehash(
        &v52,
        v28);
    }
    if ( v14[84].Ptr )
    {
      LODWORD(v49) = 0;
      lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_(
        v60,
        (__int64)v14,
        (__int64)&v52,
        (__int64)&v61,
        (__int64)&v50,
        (__int64)&v49);
      if ( !(unsigned int)CGlobalRudeWindowManager::ForEachWindow__lambda_301046dd49aaf2d31746fdbaada8ce10___(
                            (__int64)v14,
                            (__int64)v60) )
      {
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x2D6,
          (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          v34);
      }
      if ( (int)v49 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          727LL,
          (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v49,
          v47);
      }
    }
    else if ( !LOBYTE(v14[102].Ptr) )
    {
      RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn((RudeWindowTraceLogging::CalculateRudeWindows *)&v61);
      wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)&v61,
        v29);
      if ( v55 )
      {
        std::_Deallocate<16,0>(
          v55,
          (struct std::nothrow_t *)((*((_QWORD *)&v56 + 1) - (_QWORD)v55) & 0xFFFFFFFFFFFFFFF8uLL));
        v55 = 0LL;
        v56 = 0LL;
      }
      v30 = (_QWORD **)v53;
      **((_QWORD **)v53 + 1) = 0LL;
      v31 = *v30;
      if ( v31 )
      {
        do
        {
          v45 = (_QWORD *)*v31;
          std::_Deallocate<16,0>(v31, (struct std::nothrow_t *)0x30);
          v31 = v45;
        }
        while ( v45 );
      }
LABEL_46:
      operator delete(v53, (const struct std::nothrow_t *)0x30);
      v32 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v32->lpVtbl->Release)(v32);
      }
      v33 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
      }
      RudeWindowTraceLogging::CalculateRudeWindows::~CalculateRudeWindows((RudeWindowTraceLogging::CalculateRudeWindows *)&v61);
      goto LABEL_8;
    }
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::clear(&v14[90].Ptr);
    LOBYTE(v14[102].Ptr) = 0;
    v35 = lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_(
            v60,
            (__int64)&v52,
            (__int64)&v61,
            (__int64)v14);
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___(
      v36,
      (__int64)v50,
      (__int64)v35);
    wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v61,
      v37);
    if ( v55 )
    {
      std::_Deallocate<16,0>(
        v55,
        (struct std::nothrow_t *)((*((_QWORD *)&v56 + 1) - (_QWORD)v55) & 0xFFFFFFFFFFFFFFF8uLL));
      v55 = 0LL;
      v56 = 0LL;
    }
    v38 = (_QWORD **)v53;
    **((_QWORD **)v53 + 1) = 0LL;
    v39 = *v38;
    if ( v39 )
    {
      do
      {
        v40 = (_QWORD *)*v39;
        std::_Deallocate<16,0>(v39, (struct std::nothrow_t *)0x30);
        v39 = v40;
      }
      while ( v40 );
    }
    goto LABEL_46;
  }
  v11 = v10 - 37;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 != 32718 )
      {
        goto LABEL_8;
      }
      goto LABEL_24;
    }
    CGlobalRudeWindowManager::HandleFullscreenExit(this - 12, a3);
  }
  else
  {
    CGlobalRudeWindowManager::HandleFullscreenEnter((CGlobalRudeWindowManager *)&this[-12], a3);
  }
LABEL_8:
  if ( Ptr )
  {
    ReleaseSRWLockExclusive(Ptr);
  }
  return 0LL;
}
