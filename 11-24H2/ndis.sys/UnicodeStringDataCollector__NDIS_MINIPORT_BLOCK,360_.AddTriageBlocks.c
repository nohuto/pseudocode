/*
 * XREFs of ?AddTriageBlocks@?$UnicodeStringDataCollector@U_NDIS_MINIPORT_BLOCK@@$0BGI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

char __fastcall UnicodeStringDataCollector<_NDIS_MINIPORT_BLOCK,360>::AddTriageBlocks(__int64 a1, TriageDataArray *a2)
{
  char *v3; // rdx

  v3 = *(char **)(a1 + 368);
  if ( v3 )
  {
    LOBYTE(a2) = TriageDataArray::AddDataBlock(a2, v3, (void *)*(unsigned __int16 *)(a1 + 360));
  }
  return (char)a2;
}
