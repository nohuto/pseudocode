/*
 * XREFs of ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?ApplyState@CColorSpaceLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CGammaBlendLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CSuperSampleLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CTreeEffectLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 *     ?RenderPerf_ApplyLayer@CLayer@@QEBAXXZ
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExternalLayer::ApplyState(__m128 *this, struct CDrawingContext *a2)
{
  unsigned __int64 v2; // rax
  signed __int32 v5; // edi
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned __int64 v9; // rax
  bool v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = this->m128_u64[0];
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(__m128 *, struct CDrawingContext *, __m128 *))(v2 + 72))(this, a2, this + 3);
  if ( v5 < 0 )
  {
    v7 = 179;
    goto LABEL_9;
  }
  v5 = CDrawingContext::PushDeviceTransform(a2, this + 3, (struct Windows::Foundation::Numerics::float4x4 *)&v10);
  if ( v5 < 0 )
  {
    v7 = 183;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, v7, 0LL);
    CExternalLayer::RestoreState(this, a2, v8);
    return (unsigned int)v5;
  }
  this[2].m128_i8[0] = 1;
  v5 = CExternalLayer::ApplyRenderTarget((CExternalLayer *)this, a2);
  if ( v5 < 0 )
  {
    v7 = 187;
    goto LABEL_9;
  }
  if ( !v10 || !(*(unsigned __int8 (__fastcall **)(__m128 *))(this->m128_u64[0] + 80))(this) )
  {
    v9 = *((_QWORD *)a2 + 995);
    *((_QWORD *)a2 + 995) = 0LL;
    this[2].m128_u64[1] = v9;
  }
  CLayer::RenderPerf_ApplyLayer((CLayer *)this);
  return (unsigned int)v5;
}
