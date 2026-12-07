/*
 * XREFs of ?_AddExternalPathsAdaptersCallback@BTL_TOPOLOGY_CONSTRUCTOR@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     _BtlPreAcquireSharedAccess_&BTL_TOPOLOGY_CONSTRUCTOR::_AddExternalPathsAdaptersCallback_0_1_
 * Callees:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_AddExternalPathsAdaptersCallback(
        struct DXGADAPTER *a1,
        CCD_TOPOLOGY **a2)
{
  __int64 v3; // rdx

  v3 = *((_QWORD *)a1 + 396);
  if ( v3 && (!*((_BYTE *)a2 + 10) || *(_BYTE *)(v3 + 290)) )
  {
    return BTL_TOPOLOGY_CONSTRUCTOR::_AddExternalPathsToTopology(a2, a1);
  }
  else
  {
    return 0LL;
  }
}
