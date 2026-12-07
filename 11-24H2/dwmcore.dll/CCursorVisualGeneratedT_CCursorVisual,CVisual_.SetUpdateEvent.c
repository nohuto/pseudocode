/*
 * XREFs of ?SetUpdateEvent@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJPEAX@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?OnUpdateEventChanged@CCursorVisual@@IEAAXXZ
 */

__int64 __fastcall CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetUpdateEvent(CCursorVisual *this, __int64 a2)
{
  void *v4; // rcx

  if ( a2 != *((_QWORD *)this + 88) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
    v4 = (void *)*((_QWORD *)this + 88);
    if ( v4 )
    {
      CloseHandle(v4);
    }
    *((_QWORD *)this + 88) = a2;
    CCursorVisual::OnUpdateEventChanged(this);
  }
  return 0LL;
}
