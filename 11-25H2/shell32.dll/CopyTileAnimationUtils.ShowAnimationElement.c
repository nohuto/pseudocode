/*
 * XREFs of ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?_HideDetails@COperationStatusTile@@AEAAJXZ
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::ShowAnimationElement(
        CopyTileAnimationUtils *this,
        __int64 a2,
        struct DirectUI::Element *a3)
{
  __int64 result; // rax
  char v4; // di
  __int64 v6; // rdx

  result = 0LL;
  v4 = (char)this;
  if ( a2 )
  {
    result = DirectUI::Element::SetLayoutPos(a2, 4 * (unsigned int)(unsigned __int8)this - 3);
    if ( (int)result >= 0 )
    {
      LOBYTE(v6) = v4;
      return DirectUI::Element::SetVisible(a2, v6);
    }
  }
  return result;
}
