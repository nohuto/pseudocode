/*
 * XREFs of PspPicoSetContextThreadEx
 * Callers:
 *     <none>
 * Callees:
 *     PspSetContextThreadInternal
 */

int __fastcall PspPicoSetContextThreadEx(struct _KTHREAD *a1, _CONTEXT *a2, char a3, char a4, char a5)
{
  return PspSetContextThreadInternal(a1, a2, a3, a4, a5 != 0);
}
