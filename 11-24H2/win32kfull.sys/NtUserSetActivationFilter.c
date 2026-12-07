/*
 * XREFs of NtUserSetActivationFilter
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetActivationFilter
 *     IAMThreadAccessGranted
 *     IsIAMThread
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetActivationFilter(__int64 a1, int a2)
{
  AtomicExecutionCheck *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  int v11; // eax
  int v12; // ebx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // rax
  __int64 v18; // r8

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::EnforceConsistency(v4);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v10 = PtiCurrent(v9, v8);
  LOBYTE(v11) = IAMThreadAccessGranted(v10);
  v12 = 0;
  if ( v11 )
  {
    v17 = ValidateHwnd(a1);
    if ( v17 && IsIAMThread(*(_QWORD *)(v17 + 16)) )
    {
      v12 = SetActivationFilter(v18, a2);
      goto LABEL_4;
    }
    v13 = 87;
  }
  else
  {
    v13 = 5;
  }
  UserSetLastError(v13);
LABEL_4:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v15, v14);
  return v12;
}
