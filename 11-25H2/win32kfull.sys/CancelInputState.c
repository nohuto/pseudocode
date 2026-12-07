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

void __fastcall CancelInputState(struct tagTHREADINFO *a1, int a2)
{
  struct tagTHREADINFO *v4; // r14
  int v5; // ebx
  struct tagWND *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rcx
  struct tagWND *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct tagWND *v15; // rbx
  __int64 v16; // rcx
  PETHREAD *v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int ThreadId; // [rsp+38h] [rbp-28h]
  int v19; // [rsp+3Ch] [rbp-24h]
  _BYTE v20[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-10h] BYREF

  v20[0] = 0;
  v4 = PtiCurrent();
  v21 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20);
  if ( !a2 )
  {
    v15 = *(struct tagWND **)(*((_QWORD *)a1 + 59) + 144LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v15, (__int64 *)BugCheckParameter3);
    SendNotifyMessageAlways(v15, 0x86u, 0LL, 0LL, 0);
    SendNotifyMessageAlways(v15, 6u, (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v15 + 5) + 31LL) & 0x20) << 16, 0LL, 0);
    v16 = *((_QWORD *)a1 + 59);
    if ( v15 == *(struct tagWND **)(v16 + 144) )
    {
      tagQ::SetActiveWindow(v16, 0LL);
    }
    v17 = (PETHREAD *)*((_QWORD *)v15 + 2);
    ThreadId = (unsigned int)PsGetThreadId(*v17);
    v19 = 2;
    xxxSendActivateAppMessage((const struct tagAAS *)&v17);
    v9 = (__int64 *)BugCheckParameter3;
    goto LABEL_16;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v10 = *(struct tagWND **)(*((_QWORD *)a1 + 59) + 136LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v10, (__int64 *)&v17);
    SendNotifyMessageAlways(v10, 8u, 0LL, 0LL, 0);
    if ( (**(_DWORD **)(W32GetUserSessionState(v12, v11) + 21056) & 4) != 0 )
    {
      xxxFocusSetInputContext(v10, 0LL, 1);
    }
    v13 = *((_QWORD *)a1 + 59);
    if ( v10 == *(struct tagWND **)(v13 + 136) )
    {
      tagQ::UnlockFocusWnd(v13);
      if ( v10 )
      {
        if ( *((_QWORD *)a1 + 59) == *(_QWORD *)(W32GetUserSessionState(v14, v7) + 20064) )
        {
          zzzInputFocusLostWindowEvent(0LL, 5LL);
        }
      }
    }
    goto LABEL_6;
  }
  if ( v5 == 1 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 59) + 500LL) &= ~0x100000u;
    v6 = *(struct tagWND **)(*((_QWORD *)a1 + 59) + 128LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v6, (__int64 *)&v17);
    SendNotifyMessageAlways(v6, 0x1Fu, 0LL, 0LL, 0);
    v8 = *((_QWORD *)a1 + 59);
    if ( v6 == *(struct tagWND **)(v8 + 128) )
    {
      UnlockCaptureWindow(v8, v7);
    }
LABEL_6:
    v9 = (__int64 *)&v17;
LABEL_16:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(v9, v7);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
}
