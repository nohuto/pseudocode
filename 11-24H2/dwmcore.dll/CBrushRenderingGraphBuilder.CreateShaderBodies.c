/*
 * XREFs of ?CreateShaderBodies@CBrushRenderingGraphBuilder@@IEAAJXZ
 * Callers:
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 *     ?Build@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@@Z
 *     ?Build@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAUIEffectInstance@Composition@UI@Windows@@@Z
 * Callees:
 *     ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBrushRenderingGraphBuilder::CreateShaderBodies(CBrushRenderingGraphBuilder *this)
{
  __int64 v1; // rsi
  unsigned __int32 v2; // ebx
  __int64 v3; // rdi
  unsigned int v4; // ebp
  CRenderingTechnique *v5; // rcx
  signed __int32 ShaderBodies; // eax

  v1 = *(_QWORD *)this;
  v2 = 0;
  v3 = 0LL;
  v4 = *(_DWORD *)(*(_QWORD *)this + 168LL);
  while ( (unsigned int)v3 < v4 )
  {
    v5 = *(CRenderingTechnique **)(*(_QWORD *)(v1 + 144) + 8 * v3);
    if ( (*((_DWORD *)v5 + 66) & 1) == 0 )
    {
      ShaderBodies = CRenderingTechnique::CreateShaderBodies(v5);
      v2 = ShaderBodies;
      if ( ShaderBodies < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShaderBodies, 0x2D7u, 0LL);
        return v2;
      }
    }
    v3 = (unsigned int)(v3 + 1);
  }
  return v2;
}
