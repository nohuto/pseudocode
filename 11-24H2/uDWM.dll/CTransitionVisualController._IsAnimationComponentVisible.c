/*
 * XREFs of ?_IsAnimationComponentVisible@CTransitionVisualController@@IEAA_NPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_IsOwnedByVisibleAC@CTransitionVisualController@@IEAA_NPEBVCWindowData@@@Z
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 * Callees:
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?IsSnapshot@CAnimationComponent@@QEAA_NXZ
 */

char __fastcall CTransitionVisualController::_IsAnimationComponentVisible(
        CTransitionVisualController *this,
        struct CAnimationComponent *a2)
{
  char v2; // bl
  __int64 v3; // rdx

  v2 = 0;
  if ( !*((_BYTE *)a2 + 65)
    && *(_DWORD *)(*((_QWORD *)a2 + 18) + 24LL) != 4
    && (CAnimationComponent::IsSnapshot(a2) || CTransitionVisualController::HasVisibleStyle(*(HWND *)(v3 + 16))) )
  {
    return 1;
  }
  return v2;
}
