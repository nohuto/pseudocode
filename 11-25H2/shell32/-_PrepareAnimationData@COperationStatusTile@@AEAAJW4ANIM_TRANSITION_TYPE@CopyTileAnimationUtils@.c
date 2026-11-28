/*
 * XREFs of ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1803C6D10
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803C388C (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C6C18 (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1803C6DA0 (-_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAni.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C6EBC (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C7028 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C70F8 (-_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimation.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationData(
        COperationStatusTile *a1,
        unsigned int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a3)
{
  unsigned int v6; // r10d
  int v7; // eax

  v6 = -2147467259;
  switch ( a2 )
  {
    case 1u:
      v7 = COperationStatusTile::_PrepareAnimationTileClose(a1, a3);
      break;
    case 2u:
      v7 = COperationStatusTile::_PrepareAnimationSwitchToInterrupt(a1, a3);
      break;
    case 3u:
      v7 = COperationStatusTile::_PrepareAnimationSwitchFromInterrupt(a1, a3);
      break;
    case 4u:
      v7 = COperationStatusTile::_PrepareAnimationChangeMode((DirectUI::Element **)a1, (struct DirectUI::Element **)a3);
      break;
    default:
      return v6;
  }
  v6 = v7;
  if ( v7 >= 0 )
    return (unsigned int)COperationStatusTile::_PrepareAnimationNotificationData(a1, a2, a3);
  return v6;
}
