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

void __fastcall CProjectedShadowReceiver::SetReceivingVisual(CProjectedShadowReceiver *this, struct CVisual *a2)
{
  CProjectedShadowScene **v4; // rbp
  CProjectedShadowScene **i; // rsi

  if ( a2 != *((struct CVisual **)this + 9) )
  {
    if ( *((_QWORD *)this + 9) )
    {
      CProjectedShadowReceiver::InvalidateMaskContent((volatile signed __int32 **)this);
      v4 = (CProjectedShadowScene **)*((_QWORD *)this + 11);
      for ( i = (CProjectedShadowScene **)*((_QWORD *)this + 10); i != v4; ++i )
      {
        CProjectedShadowScene::DiscardCachesForReceiver(*i, this);
      }
      CVisual::RemoveProjectedShadowReceiver(*((CVisual **)this + 9), this);
    }
    *((_QWORD *)this + 9) = a2;
    if ( a2 )
    {
      CVisual::AddProjectedShadowReceiver(a2, this);
      CProjectedShadowReceiver::InvalidateMaskContent((volatile signed __int32 **)this);
    }
  }
}
