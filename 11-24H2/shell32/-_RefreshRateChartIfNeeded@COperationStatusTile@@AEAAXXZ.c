/*
 * XREFs of ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803BF3E0
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x180193AC8 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803B7D50 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnShown@COperationStatusTile@@UEAAJXZ @ 0x1803B8370 (-OnShown@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803BA408 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803BB830 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803BED78 (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803BF01C (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803BF188 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1803C0CEC (-_ShowDetails@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18016B408 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

void __fastcall COperationStatusTile::_RefreshRateChartIfNeeded(HWND **this)
{
  if ( *((_BYTE *)this + 160) )
    COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2029) != 0 ? 2 : 0);
}
