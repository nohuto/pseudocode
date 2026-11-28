/*
 * XREFs of IppGetNeighborFromPathUnderLock @ 0x140043764
 * Callers:
 *     IppSetInterfaceMtuAtDpc @ 0x140043610 (IppSetInterfaceMtuAtDpc.c)
 *     IppGetNeighborFromPath @ 0x1400D9258 (IppGetNeighborFromPath.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x14017779C (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 */

__int64 __fastcall IppGetNeighborFromPathUnderLock(__int64 a1)
{
  _DWORD *v2; // rcx

  v2 = *(_DWORD **)(a1 + 192);
  if ( !v2 || *v2 != 1701736521 )
    return 0LL;
  IppReferenceNeighborEx(v2, 1LL);
  return *(_QWORD *)(a1 + 192);
}
