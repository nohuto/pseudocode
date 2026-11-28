/*
 * XREFs of IppGetNeighborSolicitationSource @ 0x14004ABB8
 * Callers:
 *     IppNeighborSolicitationWorker @ 0x14004AC40 (IppNeighborSolicitationWorker.c)
 *     IppNeighborTimeout @ 0x140137354 (IppNeighborTimeout.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053C50 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppGetNeighborSolicitationSource(__int64 *a1)
{
  __int64 v1; // rax
  __int64 *v2; // rbx
  __int64 v3; // rbx
  __int64 result; // rax

  v1 = a1[11];
  if ( !v1 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(a1[1], a1 + 21);
  v2 = *(__int64 **)(v1 + 208);
  if ( !v2 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(a1[1], a1 + 21);
  v3 = *v2;
  if ( *(int *)(v3 + 104) < 3 || a1[1] != *(_QWORD *)(v3 + 8) )
    return IppFindBestSourceAddressOnInterfaceUnderLock(a1[1], a1 + 21);
  if ( (*(_BYTE *)(v3 + 56) & 1) == 0 || (result = IppFindBestSourceAddressOnInterfaceUnderLock(a1[1], a1 + 21)) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1);
    return v3;
  }
  return result;
}
