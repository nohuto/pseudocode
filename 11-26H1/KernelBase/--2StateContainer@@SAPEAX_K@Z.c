/*
 * XREFs of ??2StateContainer@@SAPEAX_K@Z @ 0x1800E8258
 * Callers:
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x1800E80F8 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator() @ 0x18014C70C (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--operator().c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator() @ 0x18014C834 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--operator().c)
 * Callees:
 *     <none>
 */

PVOID __fastcall StateContainer::operator new()
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
}
