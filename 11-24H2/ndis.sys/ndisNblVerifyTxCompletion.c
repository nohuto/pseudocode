/*
 * XREFs of ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 * Callers:
 *     NdisFSendNetBufferListsComplete
 *     NdisMSendNetBufferListsComplete
 * Callees:
 *     datapathVerifierReportProblem
 *     verifySingleTxNbl
 */

void __fastcall ndisNblVerifyTxCompletion(
        const struct _NET_BUFFER_LIST *a1,
        unsigned int a2,
        const struct _NDIS_OBJECT_HEADER *a3)
{
  ULONG_PTR v3; // rbx
  KIRQL CurrentIrql; // al
  __int16 v7; // si
  const struct _NET_BUFFER_LIST *Alignment; // r14
  __int16 i; // r15
  __int16 v10; // ax

  v3 = a2;
  if ( (a2 & 1) != 0 && KeGetCurrentIrql() != 2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    datapathVerifierReportProblem(0x20u, (ULONG_PTR)a3, CurrentIrql);
  }
  if ( (v3 & 0xFFFFFFF8) != 0 )
  {
    datapathVerifierReportProblem(1u, (ULONG_PTR)a3, v3);
  }
  v7 = 0;
  Alignment = a1;
  for ( i = 0; Alignment; i |= ~v10 )
  {
    verifySingleTxNbl((ULONG_PTR)Alignment, (ULONG_PTR)a3);
    v10 = WORD1(Alignment->NetBufferListInfo[14]);
    Alignment = (const struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    v7 |= v10;
  }
  if ( (v3 & 2) != 0 && v7 != ~i )
  {
    datapathVerifierReportProblem(0x23u, (ULONG_PTR)a3, (ULONG_PTR)a1);
  }
}
