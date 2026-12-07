/*
 * XREFs of ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall ShutdownWindowsWrapper(struct _WLSM_GLOBAL_CONTEXT *a1, UINT a2)
{
  DWORD v4; // edi
  __int64 v5; // rbx
  CUser *v6; // rcx
  unsigned __int16 v7; // dx
  HANDLE ProcessHeap; // rax
  char *v9; // rax
  void *v10; // rbx
  NTSTATUS v11; // eax
  HANDLE v12; // rax
  DWORD LastError; // eax
  __int64 v14; // rbx
  CUser *v15; // rcx
  unsigned __int16 v16; // dx
  HANDLE v17; // rax
  char *v18; // rax
  void *v19; // rbx
  NTSTATUS v20; // eax
  HANDLE v21; // rax
  WORD v22; // ax
  ULONG OutputBufferLength[2]; // [rsp+20h] [rbp-40h]
  _DWORD v25[2]; // [rsp+30h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h]
  int v28; // [rsp+50h] [rbp-10h]
  int v29; // [rsp+54h] [rbp-Ch]

  v25[0] = a2;
  v4 = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start) )
  {
    UserData.Ptr = (ULONGLONG)v25;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start, 1u, &UserData);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, a2);
  }
  v27 = 0LL;
  v29 = 0;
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
          *(_QWORD *)&UserData.Size = 42LL;
          v28 = 17;
          UserData.Ptr = (ULONGLONG)v9;
          v11 = NtPowerInformation(UpdateBlackBoxRecorder, &UserData, 0x20u, 0LL, 0);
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
            v7 = 153;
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
          v7 = 152;
LABEL_15:
          WPP_SF_(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
        }
      }
    }
  }
  if ( !ExitWindowsEx(a2, 0) )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      OutputBufferLength[0] = LastError;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x52u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        a2,
        *(_QWORD *)OutputBufferLength);
    }
  }
  v27 = 0LL;
  v29 = 0;
  if ( a1 )
  {
    v14 = *((_QWORD *)a1 + 2);
    if ( v14 )
    {
      if ( RtlGetActiveConsoleId() == *(_DWORD *)(v14 + 88) )
      {
        v17 = GetProcessHeap();
        v18 = (char *)HeapAlloc(v17, 8u, 0x2AuLL);
        v19 = v18;
        if ( v18 )
        {
          *(_DWORD *)v18 = 1;
          *(_QWORD *)(v18 + 4) = 42LL;
          *(_OWORD *)(v18 + 12) = *(_OWORD *)L"ExitWindowsEx";
          *(_QWORD *)(v18 + 28) = *(_QWORD *)L"owsEx";
          *((_WORD *)v18 + 18) = aExitwindowsex_0[12];
          *((_WORD *)v18 + 19) = 0;
          *(_QWORD *)&UserData.Size = 42LL;
          v28 = 17;
          UserData.Ptr = (ULONGLONG)v18;
          v20 = NtPowerInformation(UpdateBlackBoxRecorder, &UserData, 0x20u, 0LL, 0);
          if ( v20 < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x9Au,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
              v20);
          }
          v21 = GetProcessHeap();
          HeapFree(v21, 0, v19);
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 153;
            goto LABEL_39;
          }
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v16 = 152;
LABEL_39:
          WPP_SF_(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
        }
      }
    }
  }
  if ( v4 )
  {
    v22 = 4;
    v25[0] = v4;
    v25[1] = a2;
    if ( v4 != 995 )
    {
      v22 = 1;
    }
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)a1, v22, 0xC0000FA4, 8u, v25, 0);
  }
  v25[0] = v4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop) )
  {
    UserData.Ptr = (ULONGLONG)v25;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop, 1u, &UserData);
  }
  return v4;
}
