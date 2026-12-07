/*
 * XREFs of ?SetReceivingVisual@CProjectedShadowReceiver@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ??1CProjectedShadowReceiver@@MEAA@XZ
 *     ?ProcessSetReceivingVisual@CProjectedShadowReceiver@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWRECEIVER_SETRECEIVINGVISUAL@@@Z
 * Callees:
 *     ?AddProjectedShadowReceiver@CVisual@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 *     ?DiscardCachesForReceiver@CProjectedShadowScene@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 *     ?InvalidateMaskContent@CProjectedShadowReceiver@@QEAAXXZ
 *     ?RemoveProjectedShadowReceiver@CVisual@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 */

void __fastcall CProjectedShadowReceiver::SetReceivingVisual(CEffectIntermediateProducer **this, struct CVisual *a2)
{
  CProjectedShadowScene **v4; // rbp
  CProjectedShadowScene **i; // rsi

  if ( a2 != this[9] )
  {
    if ( this[9] )
    {
      CProjectedShadowReceiver::InvalidateMaskContent(this);
      v4 = (CProjectedShadowScene **)this[11];
      for ( i = (CProjectedShadowScene **)this[10]; i != v4; ++i )
      {
        CProjectedShadowScene::DiscardCachesForReceiver(*i, (struct CProjectedShadowReceiver *)this);
      }
      CVisual::RemoveProjectedShadowReceiver(this[9], (struct CProjectedShadowReceiver *)this);
    }
    this[9] = a2;
    if ( a2 )
    {
      CVisual::AddProjectedShadowReceiver(a2, (struct CProjectedShadowReceiver *)this);
      CProjectedShadowReceiver::InvalidateMaskContent(this);
    }
  }
}
