/*
 * XREFs of ?CreateRenderingEffect@CProjectedShadowRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCommonRenderingEffect@@QEAA@V?$span@PEBVCDrawListBrush@@$0?0@gsl@@@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCCommonRenderingEffect@@V1@@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadowRenderingEffectFactory::CreateRenderingEffect(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  unsigned __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  v6 = CThreadLocalObjectCache<CCommonRenderingEffect,CCommonRenderingEffect>::Alloc();
  v7 = v6;
  if ( v6 )
  {
    *(_OWORD *)v9 = *a2;
    CCommonRenderingEffect::CCommonRenderingEffect((__int64)v6, v9);
    *v7 = &CProjectedShadowRenderingEffect::`vftable';
    ((void (__fastcall *)(_QWORD *))CProjectedShadowRenderingEffect::`vftable')(v7);
    *a3 = v7;
  }
  else
  {
    v5 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x43u, 0LL);
  }
  return v5;
}
