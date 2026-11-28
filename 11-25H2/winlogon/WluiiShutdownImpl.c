/*
 * XREFs of WluiiShutdownImpl @ 0x1400192A4
 * Callers:
 *     WluiiWaitForServer @ 0x140019140 (WluiiWaitForServer.c)
 *     WluiiStartupImpl @ 0x140019490 (WluiiStartupImpl.c)
 *     WluiReleaseUI @ 0x140019EB0 (WluiReleaseUI.c)
 *     WluiShutdown @ 0x14001AC34 (WluiShutdown.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048500 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x14003C20C (-WluiiDestroySharedEvents@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NXZ @ 0x140099BA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogo_ea_140099BA0.c)
 *     ??$LogonUITermination@AEB_KAEA_N@WinlogonCoreProvider@@SAXAEB_KAEA_N@Z @ 0x1400A95EC (--$LogonUITermination@AEB_KAEA_N@WinlogonCoreProvider@@SAXAEB_KAEA_N@Z.c)
 *     IsPostMortemDebuggerEnabledOnSystem @ 0x1400A990C (IsPostMortemDebuggerEnabledOnSystem.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUINotTerminatedIfBeingDebugged@@@details@wil@@QEAA_NXZ @ 0x1400A9DA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonUINotTerminatedIfBeingDebugg.c)
 *     WluiIsLogonUIBeingDebugged @ 0x1400AA280 (WluiIsLogonUIBeingDebugged.c)
 */

__int64 __fastcall WluiiShutdownImpl(int a1)
{
  RPC_STATUS v2; // eax
  unsigned __int32 v3; // edi
  DWORD v4; // ebx
  unsigned __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+70h] [rbp+28h] BYREF
  int Buffer; // [rsp+78h] [rbp+30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+38h] BYREF
  _FILETIME v10; // [rsp+88h] [rbp+40h] BYREF

  WLEventWrite(&WLEvt_WluiServerShutdown_Start);
  if ( Binding )
  {
    v2 = RpcBindingFree(&Binding);
    Binding = 0LL;
    v3 = v2;
  }
  else
  {
    v3 = 0;
  }
  dword_1400E4CF8 = 0;
  if ( a1 )
  {
    Buffer = 0;
    v3 = RtlPublishWnfStateData(_wnfState, 0LL, &Buffer, 4u, 0LL);
    if ( hTargetProcessHandle )
    {
      SystemTimeAsFileTime = 0LL;
      v10 = 0LL;
      v7 = 0;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v4 = 10000;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl) )
      {
        if ( dword_1400E4CD8 )
          v4 = dword_1400E4CD8;
        if ( (unsigned int)WluiIsLogonUIBeingDebugged() && !(unsigned int)IsPostMortemDebuggerEnabledOnSystem() )
          v4 = -1;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUINotTerminatedIfBeingDebugged>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonUINotTerminatedIfBeingDebugged>::GetImpl'::`2'::impl)
          && (unsigned int)WluiIsLogonUIBeingDebugged() )
        {
          v4 = -1;
        }
      }
      if ( WaitForSingleObject(hTargetProcessHandle, v4) )
      {
        v7 = 1;
        TerminateProcess(hTargetProcessHandle, 0);
      }
      GetSystemTimeAsFileTime(&v10);
      v6[0] = (v10.dwLowDateTime
             + ((unsigned __int64)v10.dwHighDateTime << 32)
             - ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
             - SystemTimeAsFileTime.dwLowDateTime)
            / 0x2710;
      WinlogonCoreProvider::LogonUITermination<unsigned __int64 const &,bool &>(v6, &v7);
      CloseHandle(hTargetProcessHandle);
      hTargetProcessHandle = 0LL;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        dword_1400E4CF4 = 0;
    }
    NtDeleteWnfStateName(&_wnfState);
  }
  WluiiDestroySharedEvents();
  WLEventWrite(&WLEvt_WluiServerShutdown_Stop);
  return v3;
}
