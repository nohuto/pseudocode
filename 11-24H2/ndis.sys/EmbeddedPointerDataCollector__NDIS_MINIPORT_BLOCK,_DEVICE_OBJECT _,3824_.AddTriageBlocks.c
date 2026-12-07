/*
 * XREFs of ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@$0OPA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

char __fastcall EmbeddedPointerDataCollector<_NDIS_MINIPORT_BLOCK,_DEVICE_OBJECT *,3824>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  char *v3; // rdx

  v3 = *(char **)(a1 + 3824);
  if ( v3 )
  {
    LOBYTE(a2) = TriageDataArray::AddDataBlock(a2, v3, (void *)0x150);
  }
  return (char)a2;
}
