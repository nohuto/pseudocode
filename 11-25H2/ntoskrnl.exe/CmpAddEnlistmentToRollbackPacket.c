/*
 * XREFs of CmpAddEnlistmentToRollbackPacket
 * Callers:
 *     CmSnapshotRMTxArray
 * Callees:
 *     CmpAddPointerToRollbackPacket
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall CmpAddEnlistmentToRollbackPacket(unsigned int *a1, void *a2)
{
  int v4; // eax
  unsigned int v5; // ebx

  PsReferenceSiloContext(a2);
  v4 = CmpAddPointerToRollbackPacket(a1, (__int64)a2);
  v5 = v4;
  if ( v4 == -1073740008 )
  {
    v5 = 0;
  }
  else if ( v4 >= 0 )
  {
    return 0;
  }
  ObfDereferenceObject(a2);
  return v5;
}
