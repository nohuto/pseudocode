/*
 * XREFs of ?ndisPeriodicReceivesGetMaxNblCount@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ndisGetMiniportIndicateList
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisPeriodicReceivesGetMaxNblCount(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 result; // rax

  if ( !byte_1401234C1 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( dword_1401234CC )
  {
    return (unsigned int)dword_1401234C4;
  }
  result = (unsigned int)ndisPeriodicReceivesNblCounts[*(unsigned int *)((char *)a1->PeriodicReceivesNblCountIndex
                                                                       + (KeGetPcr()->Prcb.Number << 12))];
  if ( dword_1401234C4 < (unsigned int)result )
  {
    return (unsigned int)dword_1401234C4;
  }
  return result;
}
