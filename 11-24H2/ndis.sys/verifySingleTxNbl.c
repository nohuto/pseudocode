/*
 * XREFs of verifySingleTxNbl
 * Callers:
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 * Callees:
 *     datapathVerifierReportProblem
 *     verifySingleNb
 *     verifySingleNbl
 */

void __fastcall verifySingleTxNbl(ULONG_PTR a1, ULONG_PTR a2)
{
  _QWORD *i; // rbx

  if ( !*(_QWORD *)(a1 + 8) )
  {
    datapathVerifierReportProblem(0x30u, a2, a1);
  }
  verifySingleNbl(a1, a2);
  for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
  {
    verifySingleNb((ULONG_PTR)i, a2);
  }
}
