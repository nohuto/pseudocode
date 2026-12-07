/*
 * XREFs of KeReinitializeAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

void *__fastcall KeReinitializeAffinityEx(unsigned __int16 *a1)
{
  void *result; // rax

  result = memset_0(a1 + 4, 0, 8LL * *a1);
  *a1 = 1;
  return result;
}
