/*
 * XREFs of ?Build@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@@Z
 * Callers:
 *     ?Build@CBrushRenderingGraphBuilder@@SAJPEAVCBrush@@PEAPEAVCBrushRenderingGraph@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCRenderingTechniqueFragment@@@std@@QEBAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?CheckBackdropInputs@CBrushRenderingGraphBuilder@@IEAAXXZ
 *     ?CreateShaderBodies@CBrushRenderingGraphBuilder@@IEAAJXZ
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?EnsureShaderCache@CBrushRenderingGraphBuilder@@IEAAJ_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrushRenderingGraphBuilder::Build(CBrushRenderingGraphBuilder *this, struct CBrush *a2)
{
  signed __int32 v4; // ebx
  CRenderingTechniqueFragment *v5; // rdx
  signed __int32 ShaderBodies; // eax
  char v7; // al
  unsigned int v9; // [rsp+20h] [rbp-30h]
  struct CRenderingTechniqueFragment *v10; // [rsp+38h] [rbp-18h] BYREF
  char v11; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+80h] [rbp+30h] BYREF
  CRenderingTechniqueFragment *v13; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  v10 = 0LL;
  v11 = 1;
  v4 = CBrushRenderingGraphBuilder::AddBrush(this, a2, 0, &v10);
  if ( v11 )
  {
    v5 = v13;
    v13 = v10;
    if ( v5 )
    {
      std::default_delete<CRenderingTechniqueFragment>::operator()((__int64)v10, v5);
    }
  }
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x31u, 0LL);
    goto LABEL_11;
  }
  v12 = 0;
  ShaderBodies = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v13, &v12);
  v4 = ShaderBodies;
  if ( ShaderBodies < 0 )
  {
    v9 = 52;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 105LL);
    ShaderBodies = CBrushRenderingGraphBuilder::EnsureShaderCache(this, v7);
    v4 = ShaderBodies;
    if ( ShaderBodies < 0 )
    {
      v9 = 54;
    }
    else
    {
      ShaderBodies = CBrushRenderingGraphBuilder::CreateShaderBodies(this);
      v4 = ShaderBodies;
      if ( ShaderBodies >= 0 )
      {
        CBrushRenderingGraphBuilder::CheckBackdropInputs(this);
        goto LABEL_11;
      }
      v9 = 55;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShaderBodies, v9, 0LL);
LABEL_11:
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v13);
  return (unsigned int)v4;
}
