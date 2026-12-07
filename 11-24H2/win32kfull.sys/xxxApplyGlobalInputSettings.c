/*
 * XREFs of ?xxxApplyGlobalInputSettings@@YAXH@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     EditionKeyboardInputDelegationChanged
 *     xxxProcessEventMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProcessWindowStation
 */

void __fastcall xxxApplyGlobalInputSettings()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct tagQ *KeyboardDelegationTargetQ; // rdi
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 ProcessWindowStation; // rax
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( (GetDelegationFlags() & 1) != 0 )
  {
    KeyboardDelegationTargetQ = (struct tagQ *)GetKeyboardDelegationTargetQ();
  }
  else
  {
    KeyboardDelegationTargetQ = *(struct tagQ **)(W32GetUserSessionState(v0) + 20064);
  }
  if ( KeyboardDelegationTargetQ )
  {
    v4 = *((_QWORD *)KeyboardDelegationTargetQ + 17);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 536), 0, 0) & 1) == 0
          && *(_QWORD *)(v5 + 832) )
        {
          v7 = PtiCurrent(v2, v1);
          if ( (struct tagTHREADINFO *)v5 == v7 )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v6) + 15256) )
            {
              v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 15256);
              if ( v9 != *((_QWORD *)v7 + 60) )
              {
                UserSessionState = W32GetUserSessionState(v9);
                Win32HM_LockIntoThread<0>((__int64)v7, *(_QWORD *)(UserSessionState + 15256), BugCheckParameter3);
                v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 15256);
                ProcessWindowStation = GetProcessWindowStation(0LL);
                xxxInternalActivateKeyboardLayout(ProcessWindowStation, v12, 0LL, 0LL);
                Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v14);
              }
            }
          }
          else
          {
            PostEventMessageEx((struct tagTHREADINFO *)v5, KeyboardDelegationTargetQ, 0x12u, 0LL, 0, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
}
