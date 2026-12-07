/*
 * XREFs of ?SetFlipExSurfaceClip@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJPEAVCGeometry@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$SAFE_DELETE@VCShape@@@@YAXAEAPEAVCShape@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetFlipExSurfaceClip(
        struct CResource **this,
        struct CResource *a2)
{
  unsigned __int32 v2; // edi
  signed __int32 v5; // eax

  v2 = 0;
  if ( a2 != this[101] )
  {
    v5 = CResource::RegisterNotifier((CResource *)this, a2);
    v2 = v5;
    if ( v5 >= 0 )
    {
      CResource::UnRegisterNotifierInternal((CResource *)this, this[101]);
      this[101] = a2;
      SAFE_DELETE<CShape>(this + 111);
      CVisual::PropagateFlags((CWindowNode *)this, 5u);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1FCBu, 0LL);
    }
  }
  return v2;
}
