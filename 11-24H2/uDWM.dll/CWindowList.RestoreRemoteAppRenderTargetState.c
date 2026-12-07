/*
 * XREFs of ?RestoreRemoteAppRenderTargetState@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::RestoreRemoteAppRenderTargetState(CWindowList *this)
{
  _RTL_GENERIC_TABLE *v3; // rsi
  char *v4; // rdi
  char *i; // rbx
  CTopLevelWindow *v6; // rcx
  int updated; // eax
  int v8; // eax
  _QWORD *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID RestartKey; // [rsp+38h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect>::GetImpl'::`2'::impl);
  if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) < 5 )
  {
    return 0LL;
  }
  v14 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RestartKey = 0LL;
  v3 = (_RTL_GENERIC_TABLE *)((char *)this + 8);
  while ( 1 )
  {
    v9 = RtlEnumerateGenericTableWithoutSplaying(v3, &RestartKey);
    if ( !v9 )
    {
      break;
    }
    v4 = (char *)(v9 + 10);
    for ( i = (char *)v9[10]; i != v4; i = *(char **)i )
    {
      v6 = (CTopLevelWindow *)*((_QWORD *)i + 55);
      if ( v6 )
      {
        updated = CTopLevelWindow::UpdateRemoteAppRenderTargetRoot(v6, 0);
        if ( updated < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            7402LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
            (const char *)(unsigned int)updated);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix>::GetImpl'::`2'::impl) )
        {
          v8 = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(*((CTopLevelWindow **)i + 55), 0);
          if ( v8 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              7408LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
              (const char *)(unsigned int)v8);
          }
        }
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                        + 32LL)
                                          + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                             + 32LL));
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7417LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v10);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
  return v11;
}
