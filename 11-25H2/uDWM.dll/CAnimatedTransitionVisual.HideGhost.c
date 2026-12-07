/*
 * XREFs of ?HideGhost@CAnimatedTransitionVisual@@UEAAJXZ
 * Callers:
 *     ?OnTick@CAnimationEngine@@QEAAJNPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::HideGhost(CContainerVisual **this)
{
  unsigned __int32 v1; // ebx
  signed __int32 v3; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 922) )
  {
    if ( this[4] )
    {
      v3 = CContainerVisual::RemoveChild(
             this[4],
             (struct CVisualProxy **)((unsigned __int64)(this + 1) & -(__int64)(this != 0LL)));
      v1 = v3;
      if ( v3 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x2B4u, 0LL);
      }
    }
  }
  return v1;
}
