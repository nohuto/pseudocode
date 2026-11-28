/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016E10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140015A00 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140017210 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140017AE0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140017CD0 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14001A2B0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14001A7A4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  unsigned int LogonDialogTimeout; // eax
  unsigned int v5; // esi
  int started; // eax
  unsigned int v9; // ecx
  int v10[4]; // [rsp+48h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-80h] BYREF
  __int128 v12; // [rsp+60h] [rbp-78h] BYREF
  __int64 v13; // [rsp+70h] [rbp-68h]
  __int64 v14; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  *(_OWORD *)v10 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v3 = ((unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0) | 0x10;
  v14 = 0LL;
  LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (void *)v2, 1);
  v12 = 0LL;
  v13 = v14;
  ToSetTimeout(LogonDialogTimeout, &v12);
  v5 = RequestCredentials(v2, *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) != 0 ? 3 : 0, v3);
  ToResetTimeout();
  if ( !v5 )
  {
    v5 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)v10);
    memset(lpMem, 0, (unsigned int)v10[2]);
    UHHeapFree(&lpMem);
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) = 0;
  if ( v5 != 995 )
  {
    if ( v5 )
    {
      if ( v5 == 1223 )
      {
        v5 = 13;
        if ( !::lpMem )
          return v5;
        return (unsigned int)SignalManagerSetSignal(
                               *(PRTL_CRITICAL_SECTION *)::lpMem,
                               0x26u,
                               *(_QWORD *)(*((_QWORD *)::lpMem + 4) + 304LL),
                               0LL);
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x34u,
          (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          v5);
      }
      v9 = 38;
    }
    else
    {
      WLEventWrite(&WLDiagEvt_Logon_Start);
      started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 0);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F4,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
          (const char *)(unsigned int)started,
          (int)v10);
      v9 = 37;
    }
    return WlStateMachineSetSignal(v9, 0LL);
  }
  return v5;
}
