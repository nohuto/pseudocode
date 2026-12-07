/*
 * XREFs of UserDeleteBaseWindowHandle
 * Callers:
 *     NtMITMinuserWindowDestroyed
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _HMPheFromObject
 *     HMDestroyUnlockedObject
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall UserDeleteBaseWindowHandle(int a1)
{
  __int64 v2; // rdi
  struct tagTHREADINFO *v3; // rsi
  int *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // r14
  __int64 v13; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  int v16; // ecx

  v2 = 0LL;
  v3 = PtiCurrent();
  if ( (*((_DWORD *)v3 + 344) & 0x1000000) == 0 )
  {
    goto LABEL_11;
  }
  v4 = (int *)HMValidateHandleNoSecure(a1, 23);
  v7 = v4;
  if ( !v4 )
  {
    v16 = 6;
    goto LABEL_12;
  }
  v8 = HMPheFromObject(v4, v5, v6);
  UserSessionState = W32GetUserSessionState(v10, v9);
  v12 = *(struct tagTHREADINFO **)(*(_QWORD *)(UserSessionState + 21016)
                                 + 40LL * (unsigned int)((v8 - *(_QWORD *)(UserSessionState + 21072)) >> 5)
                                 + 8);
  v13 = *((_QWORD *)v12 + 58);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(5LL * (unsigned int)((v8
                                                                                   - *(_QWORD *)(UserSessionState + 21072)) >> 5));
  v15 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v15 != v13 || v3 != v12 )
  {
    v16 = 5;
LABEL_12:
    UserSetLastError(v16);
    return v2;
  }
  if ( (*(_BYTE *)(v8 + 25) & 1) != 0 )
  {
LABEL_11:
    v16 = 4317;
    goto LABEL_12;
  }
  v2 = *((_QWORD *)v7 + 7);
  *((_QWORD *)v7 + 7) = 0LL;
  HMDestroyUnlockedObject((struct _HANDLEENTRY *)v8, v15);
  return v2;
}
