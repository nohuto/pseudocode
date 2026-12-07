/*
 * XREFs of ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     BuildHwndList
 *     FreeHwndList
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendActivateAppMessage(const struct tagAAS *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  char v7; // r13
  int v8; // eax
  __int64 v9; // rdx
  struct tagTHREADINFO *v10; // rax
  struct tagBWL *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagBWL *v14; // rbp
  _QWORD *v15; // r14
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 UserSessionState; // rbx
  __int64 v19; // rcx
  __int64 v20; // rbx
  AtomicExecutionCheck **v21; // r12
  AtomicExecutionCheck *v22; // rbx
  int v23; // r8d
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF
  struct tagBWL *v27; // [rsp+90h] [rbp+8h]

  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v3, v2);
  v5 = *((unsigned int *)a1 + 3);
  v6 = CurrentThreadWin32Thread;
  v7 = 1;
  v8 = *(_DWORD *)(CurrentThreadWin32Thread + 28);
  v9 = (unsigned int)(v8 + 1);
  *(_DWORD *)(v6 + 28) = v9;
  if ( (v5 & 2) == 0 )
  {
    *(_DWORD *)(v6 + 28) = v8;
    v7 = 0;
    v6 = 0LL;
  }
  v10 = PtiCurrent(v5, v9);
  v11 = BuildHwndList(*(struct tagWND **)(*(_QWORD *)(*((_QWORD *)v10 + 64) + 24LL) + 112LL), 2, 0LL, 1);
  v27 = v11;
  v14 = v11;
  if ( v11 )
  {
    v15 = (_QWORD *)((char *)v11 + 32);
    v16 = *((_QWORD *)v11 + 4);
    if ( v16 != 1 )
    {
      do
      {
        PsGetCurrentThreadWin32Thread(v13, v12);
        v13 = *(_QWORD *)(W32GetUserSessionState(v17) + 21056);
        if ( (unsigned __int64)(unsigned __int16)v16 < *(_QWORD *)(v13 + 8) )
        {
          UserSessionState = W32GetUserSessionState(v13);
          v20 = *(_DWORD *)(W32GetUserSessionState(v19) + 21080) * (unsigned int)(unsigned __int16)v16
              + *(_QWORD *)(UserSessionState + 21072);
          v21 = (AtomicExecutionCheck **)HMPkheFromPhe(v20);
          LOWORD(v16) = WORD1(v16) & 0x7FFF;
          if ( ((WORD1(v16) & 0x7FFF) == *(_WORD *)(v20 + 26)
             || (_WORD)v16 == 0x7FFF
             || !(_WORD)v16 && PsGetCurrentProcessWow64Process(v13))
            && (*(_BYTE *)(v20 + 25) & 1) == 0
            && *(_BYTE *)(v20 + 24) == 1 )
          {
            v22 = *v21;
            if ( *v21 )
            {
              if ( *((_QWORD *)v22 + 2) == *(_QWORD *)a1 )
              {
                v23 = *((_DWORD *)a1 + 3);
                if ( (v23 & 2) != 0 )
                {
                  SendNotifyMessageAlways(v22, 0x1Cu, v23 & 1, *((unsigned int *)a1 + 2), 0);
                }
                else
                {
                  v24 = PtiCurrent(v13, v12);
                  BugCheckParameter3[0] = *((_QWORD *)v24 + 57);
                  *((_QWORD *)v24 + 57) = BugCheckParameter3;
                  BugCheckParameter3[1] = (ULONG_PTR)v22;
                  HMLockObject((__int64)v22);
                  xxxSendTransformableMessageTimeout(v22, 0x1Cu, 0, 0, 0LL, 1, 1);
                  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
                }
              }
            }
          }
        }
        v16 = *++v15;
      }
      while ( *v15 != 1LL );
      v14 = v27;
    }
    FreeHwndList(v14);
  }
  if ( v7 )
  {
    --*(_DWORD *)(v6 + 28);
  }
}
