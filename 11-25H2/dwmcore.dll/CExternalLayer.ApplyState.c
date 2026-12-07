/*
 * XREFs of ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?ApplyState@CG22EXTLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CGammaBlendLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CLinearInterpolationLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CTreeEffectLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?CalcDeviceTransformDelta@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 *     ?RenderPerf_ApplyLayer@CLayer@@QEBAXXZ
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExternalLayer::ApplyState(CExternalLayer *this, const void **a2)
{
  __int64 v2; // rax
  __m128 *v3; // r14
  struct CMILMatrix *v6; // r8
  __int64 (__fastcall *v7)(CTreeEffectLayer *, const void **, struct CMILMatrix *); // rax
  int v8; // eax
  signed __int32 v9; // edi
  unsigned int v11; // eax
  __int64 v12; // r8
  const void *v13; // rax
  bool v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v3 = (__m128 *)((char *)this + 48);
  v14 = 0;
  v6 = (CExternalLayer *)((char *)this + 48);
  v7 = *(__int64 (__fastcall **)(CTreeEffectLayer *, const void **, struct CMILMatrix *))(v2 + 72);
  if ( v7 == CTreeEffectLayer::CalcDeviceTransformDelta )
  {
    v8 = CTreeEffectLayer::CalcDeviceTransformDelta(this, a2, v6);
  }
  else
  {
    v8 = v7(this, a2, v6);
  }
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 277;
    goto LABEL_11;
  }
  v9 = CDrawingContext::PushDeviceTransform((__m128 *)a2, v3, (struct Windows::Foundation::Numerics::float4x4 *)&v14);
  if ( v9 < 0 )
  {
    v11 = 281;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v11, 0LL);
    CExternalLayer::RestoreState((__m128 *)this, (__m128 *)a2, v12);
    return (unsigned int)v9;
  }
  *((_BYTE *)this + 32) = 1;
  v9 = CExternalLayer::ApplyRenderTarget(this, (struct CDrawingContext *)a2);
  if ( v9 < 0 )
  {
    v11 = 285;
    goto LABEL_11;
  }
  if ( !v14 || !(*(unsigned __int8 (__fastcall **)(CExternalLayer *))(*(_QWORD *)this + 80LL))(this) )
  {
    v13 = a2[995];
    a2[995] = 0LL;
    *((_QWORD *)this + 5) = v13;
  }
  CLayer::RenderPerf_ApplyLayer(this);
  return (unsigned int)v9;
}
