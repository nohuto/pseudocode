/*
 * XREFs of ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     BuildHwndList
 *     FreeHwndList
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendActivateAppMessage(const struct tagAAS *a1)
{
  __int64 v2; // rax
  struct tagTHREADINFO *v3; // rax
  struct tagBWL *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagBWL *v7; // r15
  _QWORD *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  struct tagWND **v16; // r12
  struct tagWND *v17; // rbx
  int v18; // r8d
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rdx
  _BYTE v21[8]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF
  struct tagBWL *v24; // [rsp+A0h] [rbp+30h]

  v21[0] = 0;
  v22 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v21);
  if ( (*((_DWORD *)a1 + 3) & 2) == 0 && v21[0] )
  {
    v2 = v22;
    v22 = 0LL;
    v21[0] = 0;
    --*(_DWORD *)(v2 + 28);
  }
  v3 = PtiCurrent();
  v4 = BuildHwndList(*(struct tagWND **)(*(_QWORD *)(*((_QWORD *)v3 + 64) + 24LL) + 112LL), 2LL, 0LL, 1);
  v24 = v4;
  v7 = v4;
  if ( v4 )
  {
    v8 = (_QWORD *)((char *)v4 + 32);
    v9 = *((_QWORD *)v4 + 4);
    if ( v9 != 1 )
    {
      do
      {
        PsGetCurrentThreadWin32Thread(v6, v5);
        v6 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21056);
        if ( (unsigned __int64)(unsigned __int16)v9 < *(_QWORD *)(v6 + 8) )
        {
          UserSessionState = W32GetUserSessionState(v6, v5);
          v15 = *(_DWORD *)(W32GetUserSessionState(v14, v13) + 21080) * (unsigned int)(unsigned __int16)v9
              + *(_QWORD *)(UserSessionState + 21072);
          v16 = (struct tagWND **)HMPkheFromPhe(v15);
          LOWORD(v9) = WORD1(v9) & 0x7FFF;
          if ( ((WORD1(v9) & 0x7FFF) == *(_WORD *)(v15 + 26)
             || (_WORD)v9 == 0x7FFF
             || !(_WORD)v9 && PsGetCurrentProcessWow64Process(v6))
            && (*(_BYTE *)(v15 + 25) & 1) == 0
            && *(_BYTE *)(v15 + 24) == 1 )
          {
            v17 = *v16;
            if ( *v16 )
            {
              if ( *((_QWORD *)v17 + 2) == *(_QWORD *)a1 )
              {
                v18 = *((_DWORD *)a1 + 3);
                if ( (v18 & 2) != 0 )
                {
                  SendNotifyMessageAlways(v17, 0x1Cu, v18 & 1, *((unsigned int *)a1 + 2), 0);
                }
                else
                {
                  v19 = PtiCurrent();
                  BugCheckParameter3[0] = *((_QWORD *)v19 + 57);
                  *((_QWORD *)v19 + 57) = BugCheckParameter3;
                  BugCheckParameter3[1] = (ULONG_PTR)v17;
                  HMLockObject((__int64)v17);
                  xxxSendTransformableMessageTimeout(v17, 0x1Cu, 0, 0, 0LL, 1, 1);
                  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
                }
              }
            }
          }
        }
        v9 = *++v8;
      }
      while ( *v8 != 1LL );
      v7 = v24;
    }
    FreeHwndList(v7, v5);
  }
  if ( v21[0] )
  {
    --*(_DWORD *)(v22 + 28);
  }
}
