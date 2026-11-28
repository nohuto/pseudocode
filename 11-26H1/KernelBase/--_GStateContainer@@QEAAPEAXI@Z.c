/*
 * XREFs of ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800E8280
 * Callers:
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x1800E80F8 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     _lambda_3d5144982d816277ce7ee1449ed25796_::operator() @ 0x180146048 (_lambda_3d5144982d816277ce7ee1449ed25796_--operator().c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator() @ 0x18014C70C (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--operator().c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator() @ 0x18014C834 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--operator().c)
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 */

HKEY *__fastcall StateContainer::`scalar deleting destructor'(HKEY *P)
{
  HKEY v2; // rcx

  v2 = *P;
  if ( v2 )
    RegCloseKey(v2);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
