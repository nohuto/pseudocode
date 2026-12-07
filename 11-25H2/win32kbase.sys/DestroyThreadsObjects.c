/*
 * XREFs of DestroyThreadsObjects
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     DestroyCacheDCEntries
 *     HMUnlockObject
 *     PopAndFreeW32ThreadLock
 */

void DestroyThreadsObjects()
{
  struct tagTHREADINFO *v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *i; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r13
  __int64 UserSessionState; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // r14
  __int64 v21; // rsi
  __int64 v22; // rbp
  __int64 v23; // rax
  __int64 v24; // rax
  int (*v25)(void); // rax
  __int64 v26; // rdi
  void (__fastcall *v27)(__int64, __int64); // rax
  int (*v28)(void); // rax
  __int64 v29; // r9
  __int64 v30; // rdi
  void (__fastcall *v31)(__int64, __int64); // rax
  __int64 CurrentThreadWin32Thread; // [rsp+60h] [rbp+8h]

  v0 = PtiCurrent();
  DestroyCacheDCEntries((__int64)v0, v1, v2);
  for ( i = (_QWORD *)*((_QWORD *)v0 + 57); i; i = (_QWORD *)*((_QWORD *)v0 + 57) )
  {
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v0, i);
  }
  while ( 1 )
  {
    v6 = *((_QWORD *)v0 + 48);
    if ( !v6 )
    {
      break;
    }
    PopAndFreeW32ThreadLock(v6);
  }
  if ( !*(_QWORD *)W32GetUserSessionState(0LL, v3, v4) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  v11 = CurrentThreadWin32Thread;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( *((_QWORD *)v0 + 151) )
  {
    v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48);
    v25 = *(int (**)(void))(v8 + 3032);
    if ( v25 )
    {
      if ( v25() >= 0 )
      {
        v26 = *((_QWORD *)v0 + 151);
        v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48);
        v27 = *(void (__fastcall **)(__int64, __int64))(v7 + 3040);
        if ( v27 )
        {
          v27(v26, 1LL);
        }
      }
    }
    *((_QWORD *)v0 + 151) = 0LL;
  }
  if ( *((_QWORD *)v0 + 152) )
  {
    v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48);
    v28 = *(int (**)(void))(v8 + 3048);
    if ( v28 )
    {
      if ( v28() >= 0 )
      {
        v30 = *((_QWORD *)v0 + 152);
        v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v29) + 48);
        v31 = *(void (__fastcall **)(__int64, __int64))(v9 + 3056);
        if ( v31 )
        {
          v31(v30, 1LL);
        }
      }
    }
    *((_QWORD *)v0 + 152) = 0LL;
  }
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  v18 = *(int *)(W32GetUserSessionState(v14, v13, v15) + 21000);
  if ( (int)v18 >= 0 )
  {
    v20 = 40 * v18;
    v21 = 32 * v18;
    do
    {
      v22 = v21 + *(_QWORD *)(UserSessionState + 21072);
      v23 = W32GetUserSessionState(v17, v16, v19);
      v17 = *(unsigned __int8 *)(v22 + 24);
      v16 = *(_QWORD *)(v23 + 21016);
      if ( (_BYTE)v17 )
      {
        if ( (*((_BYTE *)&unk_140254D0C + 24 * v17) & 2) != 0 )
        {
          if ( (_BYTE)v17 == 2 )
          {
            v24 = *(_QWORD *)(v16 + v20);
            v17 = *(_QWORD *)(v24 + 80);
            if ( v17 )
            {
              if ( *(struct tagTHREADINFO **)(v17 + 16) == v0 )
              {
                *(_QWORD *)(v24 + 80) = 0LL;
                HMUnlockObject(v17, v16, v19);
              }
            }
          }
        }
        else if ( *(struct tagTHREADINFO **)(v16 + v20 + 8) == v0 && (*(_BYTE *)(v22 + 25) & 1) == 0 )
        {
          HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)v22, v16, v19);
        }
      }
      v21 -= 32LL;
      v20 -= 40LL;
      LODWORD(v18) = v18 - 1;
    }
    while ( (int)v18 >= 0 );
    v11 = CurrentThreadWin32Thread;
  }
  --*(_DWORD *)(v11 + 28);
}
