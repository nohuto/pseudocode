/*
 * XREFs of PsGetUserContextThread
 * Callers:
 *     EtwpTraceContextRegisters
 * Callees:
 *     PspGetContextThreadInternal
 */

int __fastcall PsGetUserContextThread(__int64 a1, __int64 a2)
{
  return PspGetContextThreadInternal((struct _KTHREAD *)a1, a2, 0, 1, 1);
}
