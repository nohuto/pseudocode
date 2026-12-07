/*
 * XREFs of ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker2@@0W4InteractionTrackerBindingModeFlags@@@Z
 * Callers:
 *     ?UpdateBindings@CInteractionTrackerBindingManager@@AEAAXXZ
 * Callees:
 *     ?AddOrUpdateTrackerBindings@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?BringBoundTrackersPositionAndScaleInSync@CInteractionTrackerBindingManager@@QEAAXPEBVCInteractionTrackerBase@@PEAV2@W4InteractionTrackerBindingModeFlags@@@Z
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTrackerBindingManager::ProcessSetTrackerBindingMode(
        __int64 *a1,
        struct CInteractionTrackerBase *a2,
        __int64 *a3,
        int a4)
{
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 || !a3 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      127LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
      (const char *)0x88980403LL,
      v9);
  }
  (*(void (__fastcall **)(struct CInteractionTrackerBase *, __int64 *))(*(_QWORD *)a2 + 320LL))(a2, a1);
  (*(void (__fastcall **)(__int64 *, __int64 *))(*a3 + 320))(a3, a1);
  CInteractionTrackerBindingManager::BringBoundTrackersStateInSync((__int64)a1, a2, (__int64)a3, a4);
  CInteractionTrackerBindingManager::BringBoundTrackersPositionAndScaleInSync((__int64)a1, (__int64)a2, a3, a4);
  CInteractionTrackerBindingManager::AddOrUpdateTrackerBindings(a1, a2, (struct CInteractionTrackerBase *)a3, a4);
  return 0LL;
}
