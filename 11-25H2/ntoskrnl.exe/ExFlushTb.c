/*
 * XREFs of ExFlushTb
 * Callers:
 *     KeFlushEntireTb
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     KeFlushTb
 *     MiFlushTbList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

struct _KTHREAD *__fastcall ExFlushTb(unsigned int a1, __int64 a2, int a3)
{
  struct _KTHREAD *result; // rax
  _KPROCESS *Process; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx

  result = KeGetCurrentThread();
  Process = result->ApcState.Process;
  if ( a3 != 1 )
  {
    return (struct _KTHREAD *)guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, a1, a2);
  }
  v7 = Process[3].ActiveGroupPadding[1];
  v8 = Process[4].Padding[1];
  if ( v7 )
  {
    result = (struct _KTHREAD *)guard_dispatch_icall_no_overrides(v7, a1, a2);
  }
  if ( v8 )
  {
    return (struct _KTHREAD *)guard_dispatch_icall_no_overrides(v8, a1, a2);
  }
  return result;
}
