/*
 * XREFs of ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801CAB30
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803BF7C0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C22A8 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C2488 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803C388C (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ?_HideDetails@COperationStatusTile@@AEAAJXZ @ 0x1803C43F0 (-_HideDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803C6EBC (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x1803C73B0 (-_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z.c)
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1803C8B8C (-_ShowDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18048A534 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18048ACEC (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18048B074 (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 * Callees:
 *     <none>
 */

int __fastcall CopyTileAnimationUtils::ShowAnimationElement(
        CopyTileAnimationUtils *this,
        DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  int result; // eax
  char v4; // di

  result = 0;
  v4 = (char)this;
  if ( a2 )
  {
    result = DirectUI::Element::SetLayoutPos(a2, 4 * (unsigned __int8)this - 3);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(a2, v4);
  }
  return result;
}
