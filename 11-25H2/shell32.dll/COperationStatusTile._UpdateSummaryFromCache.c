/*
 * XREFs of ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 * Callers:
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z
 */

__int64 __fastcall COperationStatusTile::_UpdateSummaryFromCache(OperationTileElement **this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned __int64 v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  result = COperationStatusTileCache::GetProgressValues(
             (COperationStatusTileCache *)(this + 51),
             v5,
             &v9,
             &v8,
             &v7,
             0LL,
             &v6);
  if ( (int)result >= 0 )
  {
    return COperationStatusTile::_UpdateSummaryFromValues(this, v3, v4, v8, v7, v6);
  }
  return result;
}
