/*
 * XREFs of ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     UnlockCaptureWindow
 *     zzzInputFocusLostWindowEvent
 */

void __fastcall CancelInputState(struct tagTHREADINFO *a1, __int64 a2)
{
  int v2; // ebx
  struct tagTHREADINFO *v4; // r14
  int v5; // ebx
  AtomicExecutionCheck *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rcx
  AtomicExecutionCheck *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  AtomicExecutionCheck *v14; // rbx
  __int64 v15; // rcx
  PETHREAD *v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned int ThreadId; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+3Ch] [rbp-24h]
  _BYTE v19[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-10h] BYREF

  v2 = a2;
  v19[0] = 0;
  v4 = PtiCurrent((__int64)a1, a2);
  v20 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v19);
  if ( !v2 )
  {
    v14 = *(AtomicExecutionCheck **)(*((_QWORD *)a1 + 59) + 144LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v14, (__int64 *)BugCheckParameter3);
    SendNotifyMessageAlways(v14, 0x86u, 0LL, 0LL, 0);
    SendNotifyMessageAlways(v14, 6u, (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v14 + 5) + 31LL) & 0x20) << 16, 0LL, 0);
    v15 = *((_QWORD *)a1 + 59);
    if ( v14 == *(AtomicExecutionCheck **)(v15 + 144) )
    {
      tagQ::SetActiveWindow(v15, 0LL);
    }
    v16 = (PETHREAD *)*((_QWORD *)v14 + 2);
    ThreadId = (unsigned int)PsGetThreadId(*v16);
    v18 = 2;
    xxxSendActivateAppMessage((const struct tagAAS *)&v16);
    v9 = (__int64 *)BugCheckParameter3;
    goto LABEL_16;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    v10 = *(AtomicExecutionCheck **)(*((_QWORD *)a1 + 59) + 136LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v10, (__int64 *)&v16);
    SendNotifyMessageAlways(v10, 8u, 0LL, 0LL, 0);
    if ( (**(_DWORD **)(W32GetUserSessionState(v11) + 21056) & 4) != 0 )
    {
      xxxFocusSetInputContext(v10, 0, 1);
    }
    v12 = *((_QWORD *)a1 + 59);
    if ( v10 == *(AtomicExecutionCheck **)(v12 + 136) )
    {
      tagQ::UnlockFocusWnd(v12);
      if ( v10 )
      {
        if ( *((_QWORD *)a1 + 59) == *(_QWORD *)(W32GetUserSessionState(v13) + 20064) )
        {
          zzzInputFocusLostWindowEvent(0LL, 5);
        }
      }
    }
    goto LABEL_6;
  }
  if ( v5 == 1 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 59) + 500LL) &= ~0x100000u;
    v6 = *(AtomicExecutionCheck **)(*((_QWORD *)a1 + 59) + 128LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v6, (__int64 *)&v16);
    SendNotifyMessageAlways(v6, 0x1Fu, 0LL, 0LL, 0);
    v8 = *((_QWORD *)a1 + 59);
    if ( v6 == *(AtomicExecutionCheck **)(v8 + 128) )
    {
      UnlockCaptureWindow(v8);
    }
LABEL_6:
    v9 = (__int64 *)&v16;
LABEL_16:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(v9, v7);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
}
