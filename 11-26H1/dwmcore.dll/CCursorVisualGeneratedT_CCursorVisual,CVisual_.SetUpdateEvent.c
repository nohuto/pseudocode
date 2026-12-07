/*
 * XREFs of ?SetUpdateEvent@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJPEAX@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnUpdateEventChanged@CCursorVisual@@IEAAXXZ
 */

__int64 __fastcall CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetUpdateEvent(CCursorVisual *this, void *a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 87);
  if ( a2 != v4 )
  {
    if ( v4 )
    {
      CloseHandle(v4);
    }
    *((_QWORD *)this + 87) = a2;
    CCursorVisual::OnUpdateEventChanged(this);
  }
  return 0LL;
}
