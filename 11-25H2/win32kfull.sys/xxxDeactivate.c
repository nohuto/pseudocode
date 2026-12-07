/*
 * XREFs of ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     xxxProcessEventMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     SetOrClrWF
 *     SetWakeBit
 *     xxxSendTransformableMessageTimeout
 *     zzzInputFocusLostWindowEvent
 */

void __fastcall xxxDeactivate(ULONG_PTR a1, int a2, char a3)
{
  struct tagTHREADINFO *v5; // rax
  __int64 *v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rdx
  volatile signed __int32 *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // r12d
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  struct tagWND *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int128 v28; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  _QWORD v31[2]; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR v32[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v34[2]; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v35[2]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v36[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  ULONG_PTR v39[9]; // [rsp+F8h] [rbp-8h] BYREF
  int v40; // [rsp+150h] [rbp+50h]

  v28 = 0LL;
  v38 = 0LL;
  v30 = -1LL;
  v37 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v5 = PtiCurrent();
  v6 = (__int64 *)(a1 + 472);
  v7 = (__int64)v5;
  v40 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 472) + 144LL) )
  {
    v8 = 1LL;
    goto LABEL_37;
  }
  if ( (struct tagTHREADINFO *)a1 != v5 )
  {
    Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, a1);
  }
  v9 = (volatile signed __int32 *)(a1 + 536);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x200) == 0 )
  {
    _InterlockedOr(v9, 0x200u);
    v40 = 1;
  }
  v8 = *(_QWORD *)(*v6 + 128);
  if ( v8 )
  {
    Win32HM_LockIntoThread<0>(v7, v8, v35);
    xxxSendTransformableMessageTimeout(*(struct tagWND **)(*v6 + 128), 0x1Fu, 0, 0, 0LL, 1, 1);
    SetWakeBit(a1, 2LL);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v35, v10);
  }
  v11 = *(_QWORD *)(*v6 + 144);
  if ( !v11 )
  {
    v11 = -1LL;
    *(_QWORD *)&v28 = a1;
    v12 = a3 & 1;
    goto LABEL_19;
  }
  a1 = *(_QWORD *)(v11 + 16);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v39, (struct _W32THREAD *)a1);
  Win32HM_LockIntoThread<0>(v7, v11, v32);
  v12 = a3 & 1;
  if ( v12 || anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)v11, 0LL) )
  {
    xxxSendTransformableMessageTimeout((struct tagWND *)v11, 6u, 0, 0, 0LL, 1, 1);
    v15 = *v6;
    if ( *(_QWORD *)(*v6 + 144) == v11 )
    {
      v31[1] = *(_QWORD *)(*v6 + 144);
      v31[0] = v15 + 152;
      HMAssignmentLock((__int64)v31, 0LL);
      tagQ::SetActiveWindow(*v6, 0LL);
    }
    SetOrClrWF(0, (struct tagWND *)v11, 0x40u, 1);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 1) != 0 )
    {
      a1 = 0LL;
    }
    *(_QWORD *)&v28 = a1;
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v32, v16);
    LOBYTE(v17) = 1;
    Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v39, v17);
LABEL_19:
    if ( a1 )
    {
      HIDWORD(v28) &= 0xFFFFFFFC;
      DWORD2(v28) = a2;
      xxxSendActivateAppMessage((const struct tagAAS *)&v28);
    }
    if ( *(_QWORD *)(*v6 + 144) == v11 )
    {
      Win32HM_LockIntoThread<1>(v7, v11, (__int64 *)BugCheckParameter3);
      if ( !v12 && !anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)v11, 0LL) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
        goto LABEL_34;
      }
      xxxSendTransformableMessageTimeout((struct tagWND *)v11, 6u, 0, 0, 0LL, 1, 1);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
      v20 = *v6;
      if ( *(_QWORD *)(*v6 + 144) == v11 )
      {
        v34[1] = *(_QWORD *)(*v6 + 144);
        v34[0] = v20 + 152;
        HMAssignmentLock((__int64)v34, 0LL);
        tagQ::SetActiveWindow(*v6, 0LL);
      }
    }
    if ( *(_QWORD *)(*v6 + 136) )
    {
      v21 = tagQ::UnlockFocusWnd(*v6);
      v22 = (struct tagWND *)v21;
      if ( v21 )
      {
        Win32HM_LockIntoThread<0>(v7, v21, v36);
        if ( *v6 == *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20064) )
        {
          zzzInputFocusLostWindowEvent(v22, 8LL);
        }
        xxxSendTransformableMessageTimeout(v22, 8u, 0, 0, 0LL, 1, 1);
        if ( (**(_DWORD **)(W32GetUserSessionState(v26, v25) + 21056) & 4) != 0 )
        {
          xxxFocusSetInputContext(v22, 0LL, 0);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v36, v27);
      }
    }
    goto LABEL_34;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v32, v13);
  LOBYTE(v14) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v39, v14);
LABEL_34:
  if ( v40 )
  {
    _InterlockedAnd(v9, 0xFFFFFDFF);
  }
  LOBYTE(v8) = 1;
LABEL_37:
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v8);
}
