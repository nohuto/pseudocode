/*
 * XREFs of PsGetContextThread
 * Callers:
 *     <none>
 * Callees:
 *     PspGetContextThreadInternal
 */

int __fastcall PsGetContextThread(__int64 a1, __int64 a2, char a3)
{
  return PspGetContextThreadInternal((struct _KTHREAD *)a1, a2, a3, a3, 1);
}
