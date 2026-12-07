/*
 * XREFs of ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?ResetSystemColors@@YAXXZ
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall AtomicExecutionCheck::AtomicExecutionCheck(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 CurrentThreadWin32Thread; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)a1 = 0;
  if ( !*(_QWORD *)W32GetUserSessionState(a1, a2, a3) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  *(_QWORD *)(a1 + 8) = CurrentThreadWin32Thread;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  result = a1;
  *(_BYTE *)a1 = 1;
  return result;
}
