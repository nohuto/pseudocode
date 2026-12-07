/*
 * XREFs of ?SetAlphaMargins@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJU_MARGINS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnAlphaMarginsChanging@CWindowNode@@AEAAJAEBU_MARGINS@@@Z
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetAlphaMargins(
        CResource *this,
        const struct _MARGINS *a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  v4 = CWindowNode::OnAlphaMarginsChanging(this, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x1F12u, 0LL);
  }
  else
  {
    *(struct _MARGINS *)((char *)this + 680) = *a2;
    CResource::OnPropertyChanged(this);
  }
  return v5;
}
