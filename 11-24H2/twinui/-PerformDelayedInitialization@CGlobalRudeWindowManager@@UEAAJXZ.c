/*
 * XREFs of ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1800D9D10
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CE0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@std@@QEAA@XZ @ 0x1800B7504 (--0-$unordered_set@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U-$equal_to@PEAUHWND__@@@3@V-$allocator.c)
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ @ 0x1800DA61C (-_Tidy@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@AEAAXXZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800F4C34 (--1-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132B38 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___ @ 0x1802D0EA4 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_208c03f5b32526190eb768abb6039058___ @ 0x1802D10E4 (CGlobalRudeWindowManager--ForEachWindow__lambda_208c03f5b32526190eb768abb6039058___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_f7b7fa45c2588c936f88aa795c0894ad___ @ 0x1802D1204 (CGlobalRudeWindowManager--ForEachWindow__lambda_f7b7fa45c2588c936f88aa795c0894ad___.c)
 *     ??$_Reallocate@$0A@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXAEA_K@Z @ 0x1802D14F0 (--$_Reallocate@$0A@@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@AEAAXAEA_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil@@QEAA_NXZ @ 0x1802D3134 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@_ea_1802D3134.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT v2; // eax
  int v3; // eax
  void *v4; // rbx
  __int64 (__fastcall *v5)(void *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rbx
  int v9; // eax
  int *v10; // rdx
  int v11; // xmm1_4
  IUnknown *v12; // rcx
  IUnknown *v13; // rcx
  IUnknown *v14; // rcx
  IUnknown *v15; // rcx
  IUnknown *v16; // rcx
  IUnknown *v17; // rcx
  IUnknown *v18; // rcx
  const char *v19; // r9
  __int64 result; // rax
  int v21[4]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v22; // [rsp+30h] [rbp-88h]
  int v23; // [rsp+40h] [rbp-78h] BYREF
  IUnknown *v24; // [rsp+48h] [rbp-70h]
  IUnknown *v25; // [rsp+50h] [rbp-68h]
  IUnknown *v26; // [rsp+58h] [rbp-60h]
  IUnknown *v27; // [rsp+60h] [rbp-58h]
  IUnknown *v28; // [rsp+68h] [rbp-50h]
  IUnknown *v29; // [rsp+70h] [rbp-48h]
  IUnknown *v30; // [rsp+78h] [rbp-40h]
  IUnknown **v31; // [rsp+80h] [rbp-38h] BYREF
  int *v32; // [rsp+88h] [rbp-30h]
  char **v33; // [rsp+90h] [rbp-28h]
  char **v34; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned int v36; // [rsp+C0h] [rbp+8h] BYREF
  char *v37; // [rsp+C8h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v39; // [rsp+D8h] [rbp+20h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *(this - 1),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  try
  {
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF9,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v2,
        v21[0]);
    v36 = 0;
    v3 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v36);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFC,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v3,
        v21[0]);
    v39 = 0LL;
    v4 = ppvOut;
    v5 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
    v6 = v5(v4, &v39);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFF,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v6,
        v21[0]);
    *(_OWORD *)v21 = 0LL;
    v22 = 0LL;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullScreenNotifyFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FullScreenNotifyFix>::GetImpl'::`2'::impl) )
    {
      v7 = v36;
      v37 = (char *)v36;
      if ( v36 > (unsigned __int64)((v22 - *(_QWORD *)v21) >> 4) )
        std::vector<tagRECT>::_Reallocate<0>(v21, &v37);
    }
    v37 = (char *)v21;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___(v7, v39, &v37);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullScreenNotifyFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FullScreenNotifyFix>::GetImpl'::`2'::impl) )
    {
      std::unordered_set<HWND__ *>::unordered_set<HWND__ *>((__int64)&v23);
      LODWORD(v37) = 0;
      v8 = (RTL_SRWLOCK *)(this - 3);
      v31 = this - 3;
      v32 = v21;
      v33 = (char **)&v23;
      v34 = &v37;
      v9 = CGlobalRudeWindowManager::ForEachWindow__lambda_f7b7fa45c2588c936f88aa795c0894ad___(this - 3, &v31);
      if ( (int)v37 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x126,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v37,
          v21[0]);
      if ( !v9 )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x127,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v37);
      v10 = (int *)(this + 79);
      if ( this + 79 != (IUnknown **)&v23 )
      {
        v11 = *v10;
        *v10 = v23;
        v23 = v11;
        v12 = this[80];
        this[80] = v24;
        v24 = v12;
        v13 = this[81];
        this[81] = v25;
        v25 = v13;
        v14 = this[82];
        this[82] = v26;
        v26 = v14;
        v15 = this[83];
        this[83] = v27;
        v27 = v15;
        v16 = this[84];
        this[84] = v28;
        v28 = v16;
        v17 = this[85];
        this[85] = v29;
        v29 = v17;
        v18 = this[86];
        this[86] = v30;
        v30 = v18;
      }
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(&v23);
    }
    else
    {
      LODWORD(v37) = 0;
      v8 = (RTL_SRWLOCK *)(this - 3);
      v31 = this - 3;
      v32 = v21;
      v33 = &v37;
      CGlobalRudeWindowManager::ForEachWindow__lambda_208c03f5b32526190eb768abb6039058___(this - 3, &v31);
      if ( (int)v37 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x148,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v37,
          v21[0]);
    }
    CGlobalRudeWindowManager::RecalculateRudeWindowState(v8, 0LL, 0LL);
    std::vector<tagRECT>::_Tidy(v21);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14F,
                           (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v19);
  }
  return result;
}
