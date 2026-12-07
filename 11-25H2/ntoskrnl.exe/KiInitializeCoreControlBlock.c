/*
 * XREFs of KiInitializeCoreControlBlock
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     memset_0
 */

void *__fastcall KiInitializeCoreControlBlock(__int64 a1, _QWORD *a2)
{
  void *result; // rax

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = a2;
  result = memset_0(a2, 0, 0x40uLL);
  a2[2] = 1LL;
  return result;
}
