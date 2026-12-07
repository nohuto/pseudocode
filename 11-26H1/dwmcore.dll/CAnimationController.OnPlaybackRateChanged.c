/*
 * XREFs of ?OnPlaybackRateChanged@CAnimationController@@QEAAXXZ
 * Callers:
 *     ?SetPlaybackRate@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 * Callees:
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationController::OnPlaybackRateChanged(CAnimationController *this)
{
  if ( *((_QWORD *)this + 6) )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)this, 2u);
  }
  CExpressionManager::Invalidate(*(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL));
  if ( *((_QWORD *)this + 6) )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)this, 2u);
  }
  (*(void (__fastcall **)(CAnimationController *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
}
