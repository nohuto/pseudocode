/*
 * XREFs of ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_SELECTIVE_SUSPEND@@$0BBGA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

char __fastcall EmbeddedPointerDataCollector<_NDIS_MINIPORT_BLOCK,_NDIS_SELECTIVE_SUSPEND *,4448>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  char *v3; // rdx

  v3 = *(char **)(a1 + 4448);
  if ( v3 )
  {
    LOBYTE(a2) = TriageDataArray::AddDataBlock(a2, v3, (void *)0x650);
  }
  return (char)a2;
}
