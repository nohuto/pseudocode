/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int v3; // edi
  int LogonDialogTimeout; // eax
  __int64 v5; // r9
  unsigned int v6; // esi
  int v7; // eax
  void *v8; // rdi
  HANDLE ProcessHeap; // rax
  int v10; // eax
  int v11; // esi
  unsigned int i; // esi
  int started; // eax
  unsigned int v16; // ecx
  int v17[2]; // [rsp+20h] [rbp-B8h]
  int v18[4]; // [rsp+48h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-80h] BYREF
  __int128 v20; // [rsp+60h] [rbp-78h] BYREF
  __int64 v21; // [rsp+70h] [rbp-68h]
  __int64 v22; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v24; // [rsp+E0h] [rbp+8h] BYREF
  int v25; // [rsp+E8h] [rbp+10h] BYREF
  int v26; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+20h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
  {
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
  }
  v27 = *((_QWORD *)a1 + 1);
  v2 = v27;
  *(_OWORD *)v18 = 0LL;
  lpMem = 0LL;
  v24 = 0;
  v26 = 0;
  *((_DWORD *)a1 + 6) = 1;
  v3 = ((unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0) | 0x10;
  while ( 1 )
  {
    v22 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (struct _WLSM_GLOBAL_CONTEXT *)v2, 1);
    v20 = 0LL;
    v21 = v22;
    ToSetTimeout(LogonDialogTimeout, (__int64)&v20);
    v6 = RequestCredentials(
           v2,
           *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) != 0 ? 3 : 0,
           v3,
           v5,
           (struct _CRED_PROV_CREDENTIAL *)v18,
           &v24,
           &v26);
    ToResetTimeout();
    if ( v6 )
    {
      break;
    }
    v7 = v24;
    if ( !v24 )
    {
      v6 = CGlobalStore::SetCredentials(*(HANDLE **)v2, (struct _CRED_PROV_CREDENTIAL *)v18);
      memset(lpMem, 0, (unsigned int)v18[2]);
      if ( v26 )
      {
        v8 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
        lpMem = 0LL;
      }
      else
      {
        UHHeapFree(&lpMem);
      }
      break;
    }
    v25 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
        v24);
      v7 = v24;
    }
    v10 = HandlePowerRequestFromLogonUI(v2, v7, 0, &v25);
    v11 = v10;
    if ( v10
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17[0] = v10;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
        v24,
        *(_QWORD *)v17);
    }
    if ( v11 || v25 )
    {
      if ( v11 != 1223 )
      {
        v6 = 1223;
        break;
      }
    }
    else
    {
      for ( i = 0; i < 0xA; ++i )
      {
        if ( !*((_DWORD *)a1 + 6) )
        {
          v6 = 995;
          goto LABEL_30;
        }
        Sleep(0x12Cu);
      }
    }
  }
LABEL_30:
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) = 0;
  if ( v6 != 995 )
  {
    if ( v6 )
    {
      if ( v6 == 1223 )
      {
        v6 = 13;
        if ( !::lpMem )
        {
          return v6;
        }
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
          (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
          v6);
      }
      v16 = 38;
    }
    else
    {
      WLEventWrite(&WLDiagEvt_Logon_Start);
      started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 0);
      if ( started < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1265LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
          (const char *)(unsigned int)started);
      }
      v16 = 37;
    }
    return (unsigned int)WlStateMachineSetSignal(v16, 0LL);
  }
  return v6;
}
