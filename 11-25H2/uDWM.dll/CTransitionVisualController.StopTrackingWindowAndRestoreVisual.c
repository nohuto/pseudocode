/*
 * XREFs of ?StopTrackingWindowAndRestoreVisual@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?_StopTrackingWindow@CStoryboard@@IEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?_RestoreWindowVisual@CTransitionVisualController@@IEAAJPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_8668eb8e46af08c9eb1e7b72b67bd2fa___
 */

__int64 __fastcall CTransitionVisualController::StopTrackingWindowAndRestoreVisual(
        CTransitionVisualController *this,
        struct CWindowData *a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  CTransitionVisualController *v7; // [rsp+50h] [rbp+18h] BYREF

  v4 = CTransitionVisualController::_RestoreWindowVisual(this, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v4,
      0xC04u,
      0LL);
  }
  else
  {
    v7 = this;
    CTransitionVisualController::ForEachOwnedWindow__lambda_8668eb8e46af08c9eb1e7b72b67bd2fa___(
      (__int64)a2,
      (__int64)&v7,
      1);
  }
  return v5;
}
