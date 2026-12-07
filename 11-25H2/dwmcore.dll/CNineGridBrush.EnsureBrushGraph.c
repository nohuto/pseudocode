/*
 * XREFs of ?EnsureBrushGraph@CNineGridBrush@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Build@CBrushRenderingGraphBuilder@@SAJPEAVCBrush@@PEAPEAVCBrushRenderingGraph@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNineGridBrush::EnsureBrushGraph(CInteractionContextWrapper **this, char a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  char v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  if ( a2
    && !(*((unsigned __int8 (__fastcall **)(CInteractionContextWrapper **, _QWORD, char *))*this + 39))(this, 0LL, &v6) )
  {
    return 0;
  }
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(this + 10);
  v3 = CBrushRenderingGraphBuilder::Build(this[13], this + 10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x1CDu, 0LL);
  }
  return v4;
}
