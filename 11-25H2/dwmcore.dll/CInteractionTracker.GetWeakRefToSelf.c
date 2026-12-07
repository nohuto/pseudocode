/*
 * XREFs of ?GetWeakRefToSelf@CInteractionTracker@@AEAAPEAV?$CWeakReference@VCResource@@@@XZ
 * Callers:
 *     ?AddOrUpdateTrackerBindings@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?InsertDependenciesForProperty@CInteractionTracker@@QEAAXAEBUExpressionWalkContext@@W4Enum@InteractionTrackerProperty@@@Z
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker@@PEAVCBaseExpression@@W4Enum@InteractionTrackerProperty@@@Z
 * Callees:
 *     ?Create@?$CWeakReference@VCResource@@@@SAXPEAVCResource@@PEAPEAV1@@Z
 */

__int64 __fastcall CInteractionTracker::GetWeakRefToSelf(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 80;
  if ( !*(_QWORD *)(a1 + 80) )
  {
    *(_QWORD *)v1 = 0LL;
    CWeakReference<CResource>::Create(a1, (_QWORD *)(a1 + 80));
  }
  return *(_QWORD *)v1;
}
