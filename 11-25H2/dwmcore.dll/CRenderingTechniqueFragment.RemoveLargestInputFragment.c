/*
 * XREFs of ?RemoveLargestInputFragment@CRenderingTechniqueFragment@@QEAA?AV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAVCBrushRenderingGraph@@I@Z
 * Callers:
 *     ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??1?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2816107833@@@details@wil@@QEAA_NXZ
 *     ?ClearConsumerUVClampingRequirement@CRenderingTechniqueFragment@@QEAAXXZ
 *     ?GetCumulativeSurfaceInputCount@CRenderingTechniqueFragment@@AEBAIPEAVCBrushRenderingGraph@@PEAV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall CRenderingTechniqueFragment::RemoveLargestInputFragment(
        __int64 a1,
        _QWORD *a2,
        const struct CBrushRenderingGraph *a3,
        int a4)
{
  __int64 v4; // rbp
  unsigned int v5; // r12d
  unsigned int v6; // ebx
  __int64 v7; // rbp
  int v8; // esi
  unsigned int v12; // r14d
  __int64 v13; // rsi
  CRenderingTechniqueFragment *v14; // rcx
  unsigned int CumulativeSurfaceInputCount; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  CRenderingTechniqueFragment *v18; // rcx
  __int64 v19; // rax
  const struct CBrushRenderingGraph *v22[3]; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v23[192]; // [rsp+48h] [rbp-110h] BYREF
  __int64 v24; // [rsp+108h] [rbp-50h] BYREF

  v4 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32);
  v5 = 0;
  v22[0] = (const struct CBrushRenderingGraph *)v23;
  v6 = 0;
  v7 = v4 >> 4;
  v22[1] = (const struct CBrushRenderingGraph *)v23;
  v22[2] = (const struct CBrushRenderingGraph *)&v24;
  v8 = a4;
  v12 = v7;
  if ( (_DWORD)v7 )
  {
    v13 = 0LL;
    do
    {
      v14 = *(CRenderingTechniqueFragment **)(*(_QWORD *)(a1 + 32) + v13 + 8);
      if ( v14 )
      {
        CumulativeSurfaceInputCount = CRenderingTechniqueFragment::GetCumulativeSurfaceInputCount(v14, a3, v22);
        if ( CumulativeSurfaceInputCount > v5 )
        {
          v5 = CumulativeSurfaceInputCount;
          v12 = v6;
        }
      }
      ++v6;
      v13 += 16LL;
    }
    while ( v6 < (unsigned int)v7 );
    v8 = a4;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2816107833>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2816107833>::GetImpl'::`2'::impl)
    && v12 >= (unsigned int)v7 )
  {
    *a2 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 32) + 16LL * v12;
    v18 = *(CRenderingTechniqueFragment **)(v17 + 8);
    *(_BYTE *)(v17 + 4) = 1;
    *(_DWORD *)v17 = v8;
    CRenderingTechniqueFragment::ClearConsumerUVClampingRequirement(v18);
    v19 = *(_QWORD *)(v17 + 8);
    *(_QWORD *)(v17 + 8) = 0LL;
    *a2 = v19;
  }
  detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,16,1,detail::liberal_expansion_policy>>::~vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,16,1,detail::liberal_expansion_policy>>(
    (__int64 *)v22,
    v16);
  return a2;
}
