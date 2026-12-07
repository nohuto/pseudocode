/*
 * XREFs of ?SetPositionInternal@CInteractionTracker2@@EEAAXAEBUD2DVector3@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BigHammerInvalidateConsumingAnimations@CInteractionTracker2@@IEAAXW4Enum@InteractionTracker2Property@@@Z
 *     ?TelemetrySetPosition@InteractionSourceManager@@QEAAX_K@Z
 *     ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@AEBUD2DVector3@@_N@Z
 *     ?UpdatePositionRoundingSuggestion@CInteractionTracker2@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker2::SetPositionInternal(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rsi
  CInteractionTrackerBindingManager *v9; // rcx

  v6 = *(_QWORD *)(a1 + 424) - *(_QWORD *)a2;
  if ( !v6 )
  {
    v6 = *(unsigned int *)(a1 + 432) - (unsigned __int64)*(unsigned int *)(a2 + 8);
  }
  if ( v6 )
  {
    *(_QWORD *)(a1 + 424) = *(_QWORD *)a2;
    v7 = *(_DWORD *)(a2 + 8);
    *(_BYTE *)(a1 + 828) |= 4u;
    *(_DWORD *)(a1 + 432) = v7;
    CInteractionTracker2::BigHammerInvalidateConsumingAnimations(a1, 0x42u);
    CInteractionTracker2::BigHammerInvalidateConsumingAnimations(a1, 0x44u);
    if ( *(_DWORD *)(a1 + 88) == 1 )
    {
      CInteractionTracker2::UpdatePositionRoundingSuggestion((CInteractionTracker2 *)a1);
    }
    if ( dword_1803F7888 && tlgKeywordOn((__int64)&dword_1803F7888, 0x400000000002LL) )
    {
      v8 = 0LL;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1) )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 648) + 528LL);
      }
      InteractionSourceManager::TelemetrySetPosition((InteractionSourceManager *)(a1 + 528), v8);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1) && v8 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 648) + 528LL) = 0LL;
      }
    }
    v9 = *(CInteractionTrackerBindingManager **)(a1 + 1048);
    if ( v9 )
    {
      if ( !a3 )
      {
        CInteractionTrackerBindingManager::UpdateBoundTrackerPosition(
          v9,
          (struct CInteractionTrackerBase *)a1,
          (const struct D2DVector3 *)a2,
          0);
      }
    }
  }
}
