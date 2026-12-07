/*
 * XREFs of ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callees:
 *     ??$IsSubclassOf@VScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<DirectUI::ScrollViewer>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::ScrollViewer>(a1) )
  {
    return a1;
  }
  return v1;
}
