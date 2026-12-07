/*
 * XREFs of NtUserSetThreadInputBlocked
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetThreadInputBlocked(int a1, int a2)
{
  AtomicExecutionCheck *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v4);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( a1 != 4096 )
  {
    UserSetLastError(87);
    v11 = 0LL;
    goto LABEL_6;
  }
  v10 = PtiCurrent(v8, v7);
  v11 = 0LL;
  v12 = *((_QWORD *)v10 + 172);
  v13 = (unsigned __int16)v12 & 0x8000;
  if ( a2 )
  {
    if ( (v12 & 0x8000) == 0 )
    {
      v14 = v12 | 0x8000;
      goto LABEL_5;
    }
LABEL_10:
    UserSetLastError(87);
    goto LABEL_6;
  }
  if ( (v12 & 0x8000) == 0 )
  {
    goto LABEL_10;
  }
  v14 = v12 & 0xFFFFFFFFFFFF7FFFuLL;
LABEL_5:
  *((_QWORD *)v10 + 172) = v14;
  v11 = 1LL;
LABEL_6:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
