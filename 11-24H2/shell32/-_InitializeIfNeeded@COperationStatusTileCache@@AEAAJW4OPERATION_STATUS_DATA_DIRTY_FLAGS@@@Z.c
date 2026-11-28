/*
 * XREFs of ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1800CBF4C
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC6E0 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1800CD080 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

__int64 __fastcall COperationStatusTileCache::_InitializeIfNeeded(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( ((unsigned int)a2 & *(_DWORD *)(a1 + 84)) != (_DWORD)a2 )
    return (unsigned int)COperationStatusTileCache::_RefreshCachedValues(a1, a2, 0LL);
  return v2;
}
