/*
 * XREFs of ?EnsureBrushGraph@CEffectBrush@@MEAAJ_N@Z
 * Callers:
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?Build@CBrushRenderingGraphBuilder@@SAJPEAVCBrush@@PEAPEAVCBrushRenderingGraph@@@Z
 *     ?CalculateIsOpaque@CEffectBrush@@AEBA_NXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectBrush::EnsureBrushGraph(CInteractionContextWrapper **this, char a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  char IsOpaque; // al
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  if ( !a2
    || (IsOpaque = (*((__int64 (__fastcall **)(CInteractionContextWrapper **, _QWORD, char *))*this + 39))(
                     this,
                     0LL,
                     &v7)) != 0 )
  {
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(this + 10);
    v3 = CBrushRenderingGraphBuilder::Build((struct CBrush *)this, this + 10);
    v4 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x2Du, 0LL);
      return v4;
    }
    IsOpaque = CEffectBrush::CalculateIsOpaque((CEffectBrush *)this);
  }
  *((_BYTE *)this + 184) = IsOpaque;
  return 0;
}
