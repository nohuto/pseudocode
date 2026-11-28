/*
 * XREFs of ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x1803C2980
 * Callers:
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1803BDAD0 (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4.c)
 *     ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z @ 0x1803C5330 (-_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@P.c)
 * Callees:
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x1803C9AD8 (-s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOpe.c)
 */

__int64 __fastcall ConflictInterruptElement::_CreateItemTile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // rbx
  __int64 result; // rax

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  result = ConflictItemTile::s_CreateInstance(&a6, a2);
  if ( (int)result >= 0 )
    *v6 = a6;
  return result;
}
