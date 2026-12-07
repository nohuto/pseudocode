/*
 * XREFs of IppGetNeighborFromPathUnderLock
 * Callers:
 *     IppCommitSetAllSubInterfaceParameters
 *     IppGetNeighborFromPath
 *     IppSetInterfaceMtuAtDpc
 * Callees:
 *     IppReferenceNeighborEx
 */

__int64 __fastcall IppGetNeighborFromPathUnderLock(__int64 a1)
{
  _DWORD *v2; // rcx

  v2 = *(_DWORD **)(a1 + 192);
  if ( !v2 || *v2 != 1701736521 )
  {
    return 0LL;
  }
  IppReferenceNeighborEx((__int64)v2, 1);
  return *(_QWORD *)(a1 + 192);
}
