/*
 * XREFs of Bulk_EvtDmaCallback
 * Callers:
 *     <none>
 * Callees:
 *     Bulk_MapTransfers
 *     Bulk_Stage_MapIntoRing
 *     TR_AttemptStateChange
 */

int __fastcall Bulk_EvtDmaCallback(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  volatile signed __int32 *v4; // rbx
  int result; // eax

  v4 = *(volatile signed __int32 **)(*a4 + 56LL);
  a4[7] = a3;
  result = Bulk_Stage_MapIntoRing((__int64)a4);
  if ( !_InterlockedXor(v4 + 86, 1u) )
  {
    result = TR_AttemptStateChange((__int64)v4, 3, 3);
    if ( result == 3 )
    {
      return Bulk_MapTransfers(v4);
    }
  }
  return result;
}
