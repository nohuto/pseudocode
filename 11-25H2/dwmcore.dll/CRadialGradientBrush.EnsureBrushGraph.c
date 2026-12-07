/*
 * XREFs of ?EnsureBrushGraph@CRadialGradientBrush@@EEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Build@CBrushRenderingGraphBuilder@@SAJPEAVCBrush@@PEAPEAVCBrushRenderingGraph@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRadialGradientBrush::EnsureBrushGraph(CInteractionContextWrapper **this, char a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v4; // eax

  v2 = 0;
  if ( !a2 || this[21] != this[22] )
  {
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(this + 10);
    v4 = CBrushRenderingGraphBuilder::Build((struct CBrush *)this, this + 10);
    v2 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x15Cu, 0LL);
    }
  }
  return v2;
}
