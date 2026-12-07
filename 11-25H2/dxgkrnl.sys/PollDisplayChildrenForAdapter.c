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
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _MONITOR_PENDING_EVENT *v7; // rsi
  struct _KTHREAD **v8; // rbx
  __int64 CurrentProcess; // rax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  D3DKMT_HANDLE hAdapter; // edx
  struct DXGADAPTER *v15; // r13
  __int64 v16; // r8
  int v17; // r8d
  __int64 v18; // rdi
  PVOID v19; // rbx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v25; // eax
  int v26; // eax
  __int64 v27; // rsi
  int v28; // eax
  struct _MONITOR_PENDING_EVENT *v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGADAPTER *v33; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h]
  const struct _D3DKMT_POLLDISPLAYCHILDREN *v35; // [rsp+78h] [rbp-88h]
  DXGADAPTER *v36[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v37[144]; // [rsp+90h] [rbp-70h] BYREF

  Timeout.QuadPart = (LONGLONG)a3;
  v31 = a2;
  v35 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v7 = 0LL;
  v8 = Current;
  if ( Current )
  {
    hAdapter = a1->hAdapter;
    v33 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v36, hAdapter, Current, &v33, 1);
    v15 = v33;
    if ( v33 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v37, v33, 0LL);
      LODWORD(v18) = COREADAPTERACCESS::AcquireExclusive((__int64)v37, v17 + 1, v17);
      if ( (int)v18 >= 0 )
      {
        v19 = (PVOID)*((_QWORD *)v15 + 27);
        v30 = 0LL;
        Object = v19;
        ObfReferenceObject(v19);
        if ( (*((_DWORD *)a1 + 1) & 2) != 0
          && (v20 = MonitorAcquireMonitorPendingEvent(v15, &v30), v7 = v30, v18 = v20, v20 < 0) )
        {
          if ( v30 )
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
          WdLogSingleEntry1(2LL, v18);
          WdLogGlobalForLineNumber = 2000;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in acquiring monitor pending event (Status == 0x%I64x)!",
            v18,
            0LL,
            0LL,
            0LL,
            0LL);
          v19 = Object;
        }
        else if ( (*((_DWORD *)v35 + 1) & 4) != 0 )
        {
          v21 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v15, 0);
          v18 = v21;
          if ( v21 < 0 )
          {
            WdLogSingleEntry1(2LL, v21);
            WdLogGlobalForLineNumber = 2016;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in disabling mode reset on monitor event (Status == 0x%I64x)!",
              v18,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v37);
        if ( (int)v18 >= 0 )
        {
          LODWORD(v18) = DpiPollDisplayChildren((__int64)v19, v31, (__int128 *)Timeout.QuadPart);
          ObfDereferenceObject(v19);
          if ( v7 )
          {
            if ( (int)v18 >= 0 )
            {
              Timeout.QuadPart = -10000000LL;
              PreviousMode = ExGetPreviousMode();
              v25 = KeWaitForSingleObject((char *)v7 + 24, UserRequest, PreviousMode, 0, &Timeout);
              v18 = v25;
              if ( v25 == STATUS_TIMEOUT )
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
              else if ( v25 < 0 )
              {
                WdLogSingleEntry1(2LL, v25);
                WdLogGlobalForLineNumber = 2068;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
                  v18,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            MonitorReleaseMonitorPendingEvent(v7, v23);
            v30 = 0LL;
          }
          if ( (*((_DWORD *)v35 + 1) & 4) != 0 )
          {
            v26 = COREADAPTERACCESS::AcquireExclusive((__int64)v37, 1, 0);
            v27 = v26;
            if ( v26 < 0 )
            {
              WdLogSingleEntry1(2LL, v26);
              WdLogGlobalForLineNumber = 2111;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!",
                v27,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            else
            {
              v28 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v15, 1);
              v27 = v28;
              if ( v28 < 0 )
              {
                WdLogSingleEntry1(2LL, v28);
                WdLogGlobalForLineNumber = 2103;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in re-enabling mode reset on monitor event (Status == 0x%I64x)!",
                  v27,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)v37);
            }
            if ( !(_DWORD)v18 )
            {
              LODWORD(v18) = v27;
            }
          }
        }
        else
        {
          ObfDereferenceObject(v19);
          if ( v7 )
          {
            MonitorReleaseMonitorPendingEvent(v7, v22);
          }
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
      v10 = v18;
    }
    else
    {
      v16 = (__int64)v8;
      v10 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, v16, a1->hAdapter);
      WdLogGlobalForLineNumber = 1964;
    }
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v36);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1952;
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v13,
      0LL,
      0LL,
      0LL);
  }
  return v10;
}
