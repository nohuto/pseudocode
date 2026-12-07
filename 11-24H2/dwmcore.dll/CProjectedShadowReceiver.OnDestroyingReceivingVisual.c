/*
 * XREFs of ?OnDestroyingReceivingVisual@CProjectedShadowReceiver@@QEAAXXZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ?DiscardCachesForReceiver@CProjectedShadowScene@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 *     ?InvalidateMaskContent@CProjectedShadowReceiver@@QEAAXXZ
 */

void __fastcall CProjectedShadowReceiver::OnDestroyingReceivingVisual(CProjectedShadowReceiver *this)
{
  CProjectedShadowScene **v2; // rsi
  CProjectedShadowScene **i; // rbx

  *((_QWORD *)this + 9) = 0LL;
  CProjectedShadowReceiver::InvalidateMaskContent((CEffectIntermediateProducer **)this);
  v2 = (CProjectedShadowScene **)*((_QWORD *)this + 11);
  for ( i = (CProjectedShadowScene **)*((_QWORD *)this + 10); i != v2; ++i )
  {
    CProjectedShadowScene::DiscardCachesForReceiver(*i, this);
  }
}
