/*
 * XREFs of _Init_thread_footer @ 0x140066040
 * Callers:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140077B7C (-GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_1400E3DE8);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  LeaveCriticalSection(&stru_1400E3DE8);
  return Init_thread_notify();
}
