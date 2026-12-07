/*
 * XREFs of ?W32GetThreadWin32ThreadCrossSessionCheck@@YAPEAU_W32THREAD@@PEAU_ETHREAD@@@Z
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 * Callees:
 *     <none>
 */

struct _W32THREAD *__fastcall W32GetThreadWin32ThreadCrossSessionCheck(struct _ETHREAD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 ThreadWin32Thread; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(v3, v2, v4, v5),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && (ThreadWin32Thread = PsGetThreadWin32Thread((__int64)a1)) != 0 )
  {
    return *(struct _W32THREAD **)ThreadWin32Thread;
  }
  else
  {
    return 0LL;
  }
}
