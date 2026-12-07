/*
 * XREFs of PsSetContextThread
 * Callers:
 *     <none>
 * Callees:
 *     PspSetContextThreadInternal
 */

int __fastcall PsSetContextThread(struct _KTHREAD *a1, _CONTEXT *a2, char a3)
{
  return PspSetContextThreadInternal(a1, a2, a3, a3, 1);
}
