/*
 * XREFs of CmpSubtreeEnumeratorInitialize
 * Callers:
 *     CmRenameKey
 * Callees:
 *     CmpInitializeKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpSubtreeEnumeratorInitialize(_WORD *a1)
{
  memset_0(a1 + 1, 0, 0x66uLL);
  *a1 = -2;
  return CmpInitializeKeyNodeStack(a1 + 8);
}
