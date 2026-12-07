/*
 * XREFs of RemoveVisRgnTracker
 * Callers:
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 *     UnsetLayeredWindow
 *     UserRemoveWindowedSwapChain
 *     UserSetWindowedSwapChain
 * Callees:
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveTracker@CVisRgnTrackerProp@@QEAAXK@Z
 */

void __fastcall RemoveVisRgnTracker(__int64 a1, int a2)
{
  int v3; // edx
  CVisRgnTrackerProp *v4; // rbx
  CVisRgnTrackerProp *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>(a1, (__int64 *)&v5) )
  {
    v3 = a2;
    v4 = v5;
    CVisRgnTrackerProp::RemoveTracker(v5, v3);
    if ( !*((_DWORD *)v4 + 10) )
    {
      CWindowProp::RemoveAndDeleteProp(v4);
    }
  }
}
