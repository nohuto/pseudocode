/*
 * XREFs of ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CopyTileAnimationUtils::ExecuteSetKeyFocus(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  if ( (_BYTE)this )
  {
    NotifyTileReceivingFocus(a2, a2);
  }
  (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(
    a2,
    a2,
    a3);
}
