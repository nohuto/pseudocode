/*
 * XREFs of ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803C36D0
 * Callers:
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803BE420 (-OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18005925C (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1801BB268 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C22A8 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C2488 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1803C5EBC (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803C7280 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803C77C8 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803C820C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::_ExecuteCompleteAnimation(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v11; // r8
  __int64 v12; // rcx

  v5 = a2 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)a1, *(_BYTE *)(a3 + 18));
          COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)a1, *(_BYTE *)(a3 + 19));
          COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)a1);
          if ( *(_BYTE *)(a3 + 17) )
          {
            v8 = *(DirectUI::Element **)(a1 + 152);
            v9 = StrToID(L"eltCancelButton");
            Descendent = DirectUI::Element::FindDescendent(v8, v9);
            if ( Descendent )
              CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, Descendent, v11);
          }
          COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)a1);
        }
      }
      else
      {
        COperationStatusTile::_CompleteSwitchFromInterrupt(
          (DirectUI::Element **)a1,
          (struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *)a3);
      }
    }
    else
    {
      COperationStatusTile::_CompleteSwitchToInterrupt(
        (DirectUI::Element **)a1,
        (struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *)a3);
    }
  }
  else
  {
    COperationStatusTile::_CompleteTileClose(
      (COperationStatusTile *)a1,
      (struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *)a3);
  }
  v12 = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a1 + 520) = 0;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
}
