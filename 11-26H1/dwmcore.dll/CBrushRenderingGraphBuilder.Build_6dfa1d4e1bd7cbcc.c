/*
 * XREFs of ?Build@CBrushRenderingGraphBuilder@@SAJPEAVCBrush@@PEAPEAVCBrushRenderingGraph@@@Z
 * Callers:
 *     ?EnsureBrushGraph@CEffectBrush@@MEAAJ_N@Z
 *     ?EnsureBrushGraph@CMaskBrush@@MEAAJ_N@Z
 *     ?EnsureBrushGraph@CNineGridBrush@@MEAAJ_N@Z
 *     ?EnsureBrushGraph@CRadialGradientBrush@@EEAAJ_N@Z
 * Callees:
 *     ??0CBrushRenderingGraph@@IEAA@XZ
 *     ?Build@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingGraphBuilder::Build(struct CBrush *a1, struct CBrushRenderingGraph **a2)
{
  CBrushRenderingGraph *v4; // rax
  CBrushRenderingGraph *v5; // rax
  struct CBrushRenderingGraph *v6; // rbx
  signed __int32 v7; // eax
  unsigned int v8; // edi
  struct CBrushRenderingGraph *v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+38h] [rbp-10h]

  v4 = (CBrushRenderingGraph *)MIDL_user_allocate(0xD8uLL);
  if ( v4 && (v5 = CBrushRenderingGraph::CBrushRenderingGraph(v4), (v6 = v5) != 0LL) )
  {
    (**(void (__fastcall ***)(CBrushRenderingGraph *))v5)(v5);
    v10 = v6;
    v11 = 0;
    v7 = CBrushRenderingGraphBuilder::Build((CBrushRenderingGraphBuilder *)&v10, a1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      *a2 = v6;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x19u, 0LL);
      (*(void (__fastcall **)(struct CBrushRenderingGraph *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15u, 0LL);
  }
  return v8;
}
