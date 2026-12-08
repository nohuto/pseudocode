/*
 * XREFs of ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DmmEnableModeResetOnMonitorEvent@@YAJQEAXE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MonitorAcquireMonitorPendingEvent@@YAJPEAXPEAPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?MonitorReleaseMonitorPendingEvent@@YAJPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DpiPollDisplayChildren
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PollDisplayChildrenForAdapter(
        const struct _D3DKMT_POLLDISPLAYCHILDREN *a1,
        unsigned int a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  struct _KTHREAD **Current; // rax
  struct _MONITOR_PENDING_EVENT *v5; // rsi
  struct _KTHREAD **v6; // rbx
  __int64 CurrentProcess; // rax
  unsigned int v8; // ebx
  __int64 v9; // rax
  D3DKMT_HANDLE hAdapter; // edx
  struct DXGADAPTER *v11; // r13
  __int64 v12; // r8
  int v13; // r8d
  __int64 v14; // rdi
  PVOID v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v21; // eax
  int v22; // eax
  __int64 v23; // rsi
  int v24; // eax
  struct _MONITOR_PENDING_EVENT *v26; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGADAPTER *v29; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h]
  const struct _D3DKMT_POLLDISPLAYCHILDREN *v31; // [rsp+78h] [rbp-88h]
  DXGADAPTER *v32[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v33[144]; // [rsp+90h] [rbp-70h] BYREF

  Timeout.QuadPart = (LONGLONG)a3;
  v27 = a2;
  v31 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v5 = 0LL;
  v6 = Current;
  if ( Current )
  {
    hAdapter = a1->hAdapter;
    v29 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v32, hAdapter, Current, &v29, 1);
    v11 = v29;
    if ( v29 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v33, v29, 0LL);
      LODWORD(v14) = COREADAPTERACCESS::AcquireExclusive((__int64)v33, v13 + 1, v13);
      if ( (int)v14 >= 0 )
      {
        v15 = (PVOID)*((_QWORD *)v11 + 27);
        v26 = 0LL;
        Object = v15;
        ObfReferenceObject(v15);
        if ( (*((_DWORD *)a1 + 1) & 2) != 0
          && (v16 = MonitorAcquireMonitorPendingEvent(v11, &v26), v5 = v26, v14 = v16, v16 < 0) )
        {
          if ( v26 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1998;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pMonitorPendingEvent == NULL",
              1998LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          WdLogSingleEntry1(2LL, v14);
          WdLogGlobalForLineNumber = 2000;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in acquiring monitor pending event (Status == 0x%I64x)!",
            v14,
            0LL,
            0LL,
            0LL,
            0LL);
          v15 = Object;
        }
        else if ( (*((_DWORD *)v31 + 1) & 4) != 0 )
        {
          v17 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v11, 0);
          v14 = v17;
          if ( v17 < 0 )
          {
            WdLogSingleEntry1(2LL, v17);
            WdLogGlobalForLineNumber = 2016;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in disabling mode reset on monitor event (Status == 0x%I64x)!",
              v14,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v33);
        if ( (int)v14 >= 0 )
        {
          LODWORD(v14) = DpiPollDisplayChildren((__int64)v15, v27, (__int128 *)Timeout.QuadPart);
          ObfDereferenceObject(v15);
          if ( v5 )
          {
            if ( (int)v14 >= 0 )
            {
              Timeout.QuadPart = -10000000LL;
              PreviousMode = ExGetPreviousMode();
              v21 = KeWaitForSingleObject((char *)v5 + 24, UserRequest, PreviousMode, 0, &Timeout);
              v14 = v21;
              if ( v21 == STATUS_TIMEOUT )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 2063;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Monitor pending event wait has been timeouted!",
                  2063LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              else if ( v21 < 0 )
              {
                WdLogSingleEntry1(2LL, v21);
                WdLogGlobalForLineNumber = 2068;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
                  v14,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            MonitorReleaseMonitorPendingEvent(v5, v19);
            v26 = 0LL;
          }
          if ( (*((_DWORD *)v31 + 1) & 4) != 0 )
          {
            v22 = COREADAPTERACCESS::AcquireExclusive((__int64)v33, 1, 0);
            v23 = v22;
            if ( v22 < 0 )
            {
              WdLogSingleEntry1(2LL, v22);
              WdLogGlobalForLineNumber = 2111;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!",
                v23,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            else
            {
              v24 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v11, 1);
              v23 = v24;
              if ( v24 < 0 )
              {
                WdLogSingleEntry1(2LL, v24);
                WdLogGlobalForLineNumber = 2103;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in re-enabling mode reset on monitor event (Status == 0x%I64x)!",
                  v23,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)v33);
            }
            if ( !(_DWORD)v14 )
            {
              LODWORD(v14) = v23;
            }
          }
        }
        else
        {
          ObfDereferenceObject(v15);
          if ( v5 )
          {
            MonitorReleaseMonitorPendingEvent(v5, v18);
          }
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
      v8 = v14;
    }
    else
    {
      v12 = (__int64)v6;
      v8 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, v12, a1->hAdapter);
      WdLogGlobalForLineNumber = 1964;
    }
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess();
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1952;
    v9 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v9,
      0LL,
      0LL,
      0LL);
  }
  return v8;
}
