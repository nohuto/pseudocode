/*
 * XREFs of ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140034098
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B060 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B6D0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140058C00 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140099A78 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140074C94 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 */

__int64 __fastcall ShutdownWindowsWrapper(struct _WLSM_GLOBAL_CONTEXT *a1, UINT a2)
{
  DWORD LastError; // edi
  __int64 v5; // rbx
  CUser *v6; // rcx
  __int64 v7; // rdx
  HANDLE ProcessHeap; // rax
  char *v9; // rax
  void *v10; // rbx
  NTSTATUS v11; // eax
  HANDLE v12; // rax
  __int64 v13; // rbx
  CUser *v14; // rcx
  __int64 v15; // rdx
  HANDLE v16; // rax
  char *v17; // rax
  void *v18; // rbx
  NTSTATUS v19; // eax
  HANDLE v20; // rax
  unsigned __int16 v21; // ax
  _DWORD v23[2]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *InputBuffer; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-20h]
  __int64 v26; // [rsp+48h] [rbp-18h]
  int v27; // [rsp+50h] [rbp-10h]
  int v28; // [rsp+54h] [rbp-Ch]

  v23[0] = a2;
  LastError = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start) )
  {
    InputBuffer = v23;
    v25 = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&InputBuffer);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, a2);
  }
  v26 = 0LL;
  v28 = 0;
  if ( a1 )
  {
    v5 = *((_QWORD *)a1 + 2);
    if ( v5 )
    {
      if ( RtlGetActiveConsoleId() == *(_DWORD *)(v5 + 88) )
      {
        ProcessHeap = GetProcessHeap();
        v9 = (char *)HeapAlloc(ProcessHeap, 8u, 0x2AuLL);
        v10 = v9;
        if ( v9 )
        {
          *(_DWORD *)v9 = 1;
          *((_DWORD *)v9 + 2) = 1;
          *((_DWORD *)v9 + 1) = 42;
          *(_OWORD *)(v9 + 12) = *(_OWORD *)L"ExitWindowsEx";
          *(_QWORD *)(v9 + 28) = *(_QWORD *)L"owsEx";
          *((_WORD *)v9 + 18) = aExitwindowsex_0[12];
          *((_WORD *)v9 + 19) = 0;
          v25 = 42LL;
          v27 = 17;
          InputBuffer = v9;
          v11 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
          if ( v11 < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x9Au,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
              v11);
          }
          v12 = GetProcessHeap();
          HeapFree(v12, 0, v10);
        }
        else
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 153LL;
            goto LABEL_15;
          }
        }
      }
      else
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v7 = 152LL;
LABEL_15:
          WPP_SF_(*((_QWORD *)v6 + 2), v7, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
        }
      }
    }
  }
  if ( !ExitWindowsEx(a2, 0) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids, a2);
    }
  }
  v26 = 0LL;
  v28 = 0;
  if ( a1 )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( v13 )
    {
      if ( RtlGetActiveConsoleId() == *(_DWORD *)(v13 + 88) )
      {
        v16 = GetProcessHeap();
        v17 = (char *)HeapAlloc(v16, 8u, 0x2AuLL);
        v18 = v17;
        if ( v17 )
        {
          *(_DWORD *)v17 = 1;
          *(_QWORD *)(v17 + 4) = 42LL;
          *(_OWORD *)(v17 + 12) = *(_OWORD *)L"ExitWindowsEx";
          *(_QWORD *)(v17 + 28) = *(_QWORD *)L"owsEx";
          *((_WORD *)v17 + 18) = aExitwindowsex_0[12];
          *((_WORD *)v17 + 19) = 0;
          v25 = 42LL;
          v27 = 17;
          InputBuffer = v17;
          v19 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
          if ( v19 < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x9Au,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
              v19);
          }
          v20 = GetProcessHeap();
          HeapFree(v20, 0, v18);
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v15 = 153LL;
            goto LABEL_39;
          }
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v15 = 152LL;
LABEL_39:
          WPP_SF_(*((_QWORD *)v14 + 2), v15, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
        }
      }
    }
  }
  if ( LastError )
  {
    v21 = 4;
    v23[0] = LastError;
    v23[1] = a2;
    if ( LastError != 995 )
      v21 = 1;
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)a1, v21, 0xC0000FA4, 8u, v23, 0);
  }
  v23[0] = LastError;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop) )
  {
    InputBuffer = v23;
    v25 = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&InputBuffer);
  }
  return LastError;
}
