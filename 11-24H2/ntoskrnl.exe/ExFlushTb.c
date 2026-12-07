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

struct _KTHREAD *__fastcall ExFlushTb(__int64 a1, __int64 a2, int a3)
{
  struct _KTHREAD *result; // rax
  _KPROCESS *Process; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx

  result = KeGetCurrentThread();
  Process = result->ApcState.Process;
  if ( a3 != 1 )
  {
    v7 = ExpSvmIommuSystemContext;
    return (struct _KTHREAD *)guard_dispatch_icall_no_overrides(v7);
  }
  v5 = Process[3].ActiveGroupPadding[1];
  v6 = Process[4].Padding[1];
  if ( v5 )
  {
    result = (struct _KTHREAD *)guard_dispatch_icall_no_overrides(v5);
  }
  if ( v6 )
  {
    v7 = v6;
    return (struct _KTHREAD *)guard_dispatch_icall_no_overrides(v7);
  }
  return result;
}
