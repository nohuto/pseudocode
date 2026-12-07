/*
 * XREFs of FsRtlStackOverflowRead
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeSetEvent
 */

struct _KTHREAD *__fastcall FsRtlStackOverflowRead(_QWORD *P)
{
  struct _KTHREAD *result; // rax

  KeGetCurrentThread()[1].TrapFrame = (_KTRAP_FRAME *)1;
  guard_dispatch_icall_no_overrides(P[5], P[6]);
  if ( P == (_QWORD *)&StackOverflowFallback )
  {
    KeSetEvent(&StackOverflowFallbackSerialEvent, 0, 0);
  }
  else
  {
    ExFreePoolWithTag(P, 0);
  }
  result = KeGetCurrentThread();
  result[1].TrapFrame = 0LL;
  return result;
}
