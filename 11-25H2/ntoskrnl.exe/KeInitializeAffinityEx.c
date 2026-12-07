/*
 * XREFs of KeInitializeAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

void *__fastcall KeInitializeAffinityEx(_DWORD *a1)
{
  a1[1] = 0;
  *a1 = 1310721;
  return memset_0(a1 + 2, 0, 0xA0uLL);
}
