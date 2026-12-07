/*
 * XREFs of ?OnPlaybackRateChanged@CAnimationController@@QEAAXXZ
 * Callers:
 *     ??0CAnimationController@@QEAA@PEAVCComposition@@@Z
 *     ?SetPlaybackRate@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 *     ?UpdateKeyframeAnimations@CAnimationController@@AEAAXXZ
 */

void __fastcall CAnimationController::OnPlaybackRateChanged(CAnimationController *this)
{
  char v2; // al

  v2 = *((_BYTE *)this + 120) | 2;
  *((_BYTE *)this + 120) = v2;
  if ( (v2 & 8) != 0 )
  {
    CAnimationController::UpdateKeyframeAnimations(this);
    *((_BYTE *)this + 120) &= ~8u;
  }
  CResource::InvalidateAnimationSources(this, 3);
  CResource::OnPropertyChanged(this);
}
