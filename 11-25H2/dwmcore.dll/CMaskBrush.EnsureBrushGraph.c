/*
 * XREFs of ?EnsureBrushGraph@CMaskBrush@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Build@CBrushRenderingGraphBuilder@@SAJPEAVCBrush@@PEAPEAVCBrushRenderingGraph@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsReadyToDraw@CMaskBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CMaskBrush::EnsureBrushGraph(CInteractionContextWrapper **this, char a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  bool v6; // [rsp+48h] [rbp+10h] BYREF

  if ( (!a2 || (unsigned __int8)CMaskBrush::IsReadyToDraw((CMaskBrush *)this, 0LL, &v6))
    && (Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(this + 10),
        v3 = CBrushRenderingGraphBuilder::Build((struct CBrush *)this, this + 10),
        v4 = v3,
        v3 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x14Bu, 0LL);
  }
  else
  {
    return 0;
  }
  return v4;
}
