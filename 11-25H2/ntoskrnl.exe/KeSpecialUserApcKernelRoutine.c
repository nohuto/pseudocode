/*
 * XREFs of KeSpecialUserApcKernelRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeInitializeApc
 *     KeInsertQueueApc
 */

__int64 __fastcall KeSpecialUserApcKernelRoutine(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v6; // rsi
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v10; // r10
  char v11; // bl
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 40);
  if ( *(_BYTE *)(a1 + 81) )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3);
  }
  CurrentThread = KeGetCurrentThread();
  v10 = *a2;
  v11 = *(_BYTE *)(a1 + 1);
  *a2 = 0LL;
  KeInitializeApc(a1, CurrentThread, 0, (__int64)KeSpecialUserApcKernelRoutine, v6, v10, 1u, *a3);
  if ( (v11 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 1) |= 1u;
  }
  result = KeInsertQueueApc(a1, *a4, *a5);
  if ( !(_BYTE)result )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3);
  }
  return result;
}
