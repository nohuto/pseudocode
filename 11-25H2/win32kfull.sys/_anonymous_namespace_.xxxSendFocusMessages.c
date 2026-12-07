/*
 * XREFs of _anonymous_namespace_::xxxSendFocusMessages
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxWindowEvent
 *     zzzDelegateInputFocusLostWindowEvent
 *     zzzDelegateInputFocusReceivedWindowEvent
 *     zzzInputFocusLostWindowEvent
 */

__int64 __fastcall anonymous_namespace_::xxxSendFocusMessages(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 *v5; // rbx
  _DWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  ULONG_PTR v13; // rdx
  __int64 v14; // rdx
  _DWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v29; // [rsp+70h] [rbp-38h]
  __int128 v30; // [rsp+78h] [rbp-30h]
  __int64 v31; // [rsp+88h] [rbp-20h]

  *(_DWORD *)(*(_QWORD *)(a1 + 472) + 500LL) &= ~0x800u;
  if ( !a2 )
  {
    v4 = *(_QWORD *)(a1 + 472);
    if ( *(_QWORD *)(v4 + 144) )
    {
      *(_DWORD *)(v4 + 500) |= 0x800u;
    }
  }
  v5 = *(__int64 **)(*(_QWORD *)(a1 + 472) + 136LL);
  Win32HM_LockIntoThread<1>(a1, (__int64)v5, (__int64 *)BugCheckParameter3);
  if ( a2
    && *(_QWORD *)(a1 + 472) != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 472LL)
    && *(char *)(*(_QWORD *)(a2 + 40) + 19LL) >= 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 248);
  }
  tagQ::LockFocusWnd(*(_QWORD *)(a1 + 472), a2, 1LL);
  if ( a2 )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20064);
    if ( *(_QWORD *)(a1 + 472) == v11 )
    {
      v30 = 0LL;
      v31 = 0LL;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      v29 = -1LL;
      v12 = PtiCurrent();
      v13 = *(_QWORD *)(a2 + 16);
      if ( (struct tagTHREADINFO *)v13 != v12 )
      {
        Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, v13);
      }
      xxxSetForegroundThreadWithWindowHint(*(struct tagTHREADINFO **)(a2 + 16), (struct tagWND *)a2);
      LOBYTE(v14) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v14);
    }
    v15 = *(_DWORD **)(W32GetUserSessionState(v11, v10) + 20064);
    if ( (*(_DWORD **)(a1 + 472) == v15 || (unsigned __int8)IsKeyboardDelegationTarget(a1))
      && a2 == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 136LL) )
    {
      v15 = (_DWORD *)*(unsigned int *)(W32GetUserSessionState(v15, v6) + 54360);
      if ( (char)v15 >= 0 )
      {
        xxxApplyGlobalInputSettings();
      }
    }
    if ( v5 )
    {
      if ( *(_QWORD *)(a1 + 472) == *(_QWORD *)(W32GetUserSessionState(v15, v6) + 20064) )
      {
        zzzInputFocusLostWindowEvent((struct tagWND *)v5, 2LL);
      }
      else if ( (unsigned __int8)IsKeyboardDelegationTarget(v5[2])
             && *(_QWORD *)(*(_QWORD *)(a2 + 16) + 472LL) != *(_QWORD *)(v5[2] + 472) )
      {
        zzzDelegateInputFocusLostWindowEvent((struct tagWND *)v5, 16);
      }
      xxxSendTransformableMessageTimeout((struct tagWND *)v5, 8u, 0, 0, 0LL, 1, 1);
      v15 = *(_DWORD **)(W32GetUserSessionState(v17, v16) + 21056);
      if ( (*v15 & 4) != 0 )
      {
        xxxFocusSetInputContext((struct tagWND *)v5, 0LL, 0);
      }
    }
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 136LL) )
    {
      if ( (**(_DWORD **)(W32GetUserSessionState(v15, v6) + 21056) & 4) != 0 )
      {
        xxxFocusSetInputContext((struct tagWND *)a2, 1LL, 0);
      }
      xxxWindowEvent(0x8005u, (struct tagWND *)a2, -4, 0, 0);
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 1376LL) & 0x40000) != 0
        && (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1) != 0 )
      {
        v18 = 0LL;
        if ( v5 )
        {
          v18 = *v5;
        }
        xxxSendNotifyMessage(a2, 7LL, v18, 0LL, 1);
      }
      else
      {
        xxxSendTransformableMessageTimeout((struct tagWND *)a2, 7u, 0, 0, 0LL, 1, 1);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20064)
        && (v24 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20064), *(_QWORD *)(v24 + 136) == a2) )
      {
        UserSessionState = W32GetUserSessionState(v24, v23);
        zzzInputFocusReceivedWindowEventImpl(*(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 136LL), 2LL);
      }
      else if ( (unsigned __int8)IsKeyboardDelegationTarget(a1) && a2 == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 136LL) )
      {
        zzzDelegateInputFocusReceivedWindowEvent(0xFu);
      }
    }
  }
  else if ( v5 )
  {
    if ( *(_QWORD *)(a1 + 472) == *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20064) )
    {
      zzzInputFocusLostWindowEvent((struct tagWND *)v5, 3LL);
    }
    else if ( (unsigned __int8)IsKeyboardDelegationTarget(v5[2]) )
    {
      zzzDelegateInputFocusLostWindowEvent((struct tagWND *)v5, 16);
    }
    xxxWindowEvent(0x8005u, 0LL, -4, 0, 0);
    xxxSendTransformableMessageTimeout((struct tagWND *)v5, 8u, 0, 0, 0LL, 1, 1);
    v6 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 21056);
    if ( (*v6 & 4) != 0 )
    {
      xxxFocusSetInputContext((struct tagWND *)v5, 0LL, 0);
    }
  }
  return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v6);
}
