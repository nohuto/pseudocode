/*
 * XREFs of TR_DoesSegmentContainDequeuePointer
 * Callers:
 *     Bulk_DoesStageContainDequeuePointer
 *     Bulk_IsTransferEventLikelyDuplicate_Internal
 *     Isoch_DoesStageContainDequeuePointer
 * Callees:
 *     <none>
 */

bool __fastcall TR_DoesSegmentContainDequeuePointer(__int64 a1, int a2, unsigned int a3, signed __int64 a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rax
  int v6; // r8d
  __int64 v7; // r8

  v4 = *(unsigned int *)(a1 + 44);
  v5 = 16LL * a3;
  v6 = 16 * a3;
  if ( v5 <= v4 )
  {
    LODWORD(v4) = v6;
  }
  v7 = *(_QWORD *)(a1 + 24);
  return a4 >= v7 + (unsigned int)(16 * a2) && a4 < v7 + (unsigned int)v4;
}
