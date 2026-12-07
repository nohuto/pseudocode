/*
 * XREFs of ?GetThreadsWithPKL@@YAIPEAPEAPEAUtagTHREADINFO@@PEAU?$Win32RawOptionalLockedItem@PEAUtagTHREADINFO@@$1?Win32FreePool@@YAXPEAX@Z@@PEAUtagKL@@@Z
 * Callers:
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     UserReAllocPool
 */

__int64 __fastcall GetThreadsWithPKL(char **a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // r13d
  __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // rbx
  __int64 CurrentProcess; // rcx
  __int64 i; // r15
  __int64 j; // rbp
  _QWORD *v12; // rax
  _QWORD *k; // r12
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v20; // rsi
  __int64 m; // rsi
  struct tagTHREADINFO *v22; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax

  v4 = 0LL;
  v5 = 128;
  v8 = (char *)Win32AllocPoolZInitImpl(256LL, 0x400uLL, 1769239381LL);
  if ( !v8 )
  {
    return 0LL;
  }
  for ( i = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 51032); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      v12 = (_QWORD *)(j + 176);
      for ( k = *(_QWORD **)(j + 176); k != v12; k = (_QWORD *)*k )
      {
        v14 = k - 98;
        if ( k != (_QWORD *)784 )
        {
          if ( !a3 || a3 == v14[60] )
          {
            CurrentProcess = *(_QWORD *)(W32GetUserGdiSessionState(CurrentProcess) + 40);
            if ( *(_QWORD *)v14[58] == CurrentProcess
              || (CurrentProcess = PsGetCurrentProcess(CurrentProcess, v15, v16, v17),
                  *(_QWORD *)v14[58] == CurrentProcess) )
            {
              if ( (_DWORD)v4 == v5 )
              {
                v5 += 128;
                v25 = UserReAllocPool(v8, 8LL * (unsigned int)v4, 8LL * v5, 0x69747355u);
                if ( !v25 )
                {
                  goto LABEL_34;
                }
                v8 = (char *)v25;
              }
              *(_QWORD *)&v8[8 * v4] = v14;
              v4 = (unsigned int)(v4 + 1);
            }
          }
          v12 = (_QWORD *)(j + 176);
        }
      }
    }
  }
  UserGdiSessionState = W32GetUserGdiSessionState(CurrentProcess);
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
  v20 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v20 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  for ( m = *(_QWORD *)(v20 + 336); m; m = *(_QWORD *)(m + 712) )
  {
    if ( !a3 || a3 == *(_QWORD *)(m + 480) )
    {
      if ( (_DWORD)v4 == v5 )
      {
        v5 += 128;
        v24 = UserReAllocPool(v8, 8LL * (unsigned int)v4, 8LL * v5, 0x69747355u);
        if ( !v24 )
        {
LABEL_34:
          GreDeleteFastMutex(v8);
          return 0LL;
        }
        v8 = (char *)v24;
      }
      *(_QWORD *)&v8[8 * v4] = m;
      v4 = (unsigned int)(v4 + 1);
    }
  }
  if ( (_DWORD)v4 && a1 )
  {
    *a1 = v8;
    if ( a2[2] != -1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)a2, (ULONG_PTR)v8, (ULONG_PTR)BugCheckParameter4);
    }
    v22 = PtiCurrent();
    *a2 = *((_QWORD *)v22 + 48);
    *((_QWORD *)v22 + 48) = a2;
    a2[2] = GreDeleteFastMutex;
    a2[1] = v8;
  }
  else
  {
    GreDeleteFastMutex(v8);
  }
  return (unsigned int)v4;
}
