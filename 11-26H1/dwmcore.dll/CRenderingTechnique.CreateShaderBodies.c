/*
 * XREFs of ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 * Callers:
 *     ?CreateShaderBodies@CBrushRenderingGraphBuilder@@IEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAAEAUFragmentStackEntry@CFragmentIterator@@$$QEAU23@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ?clear_region@?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?CreateEffectShaderBody@CRenderingTechniqueFragment@@AEAAJAEBV?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEBV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@3@PEBVCBrushRenderingGraph@@@Z
 *     ?CreateMaskShaderBody@CRenderingTechniqueFragment@@AEAAJAEBV?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEBV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@3@PEBVCBrushRenderingGraph@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAXXZ
 *     ?reserve_region@?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEBVCRenderingTechniqueFragment@@_K0@Z
 *     ?resize@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRenderingTechnique::CreateShaderBodies(CRenderingTechnique *this)
{
  unsigned __int64 v1; // rdx
  DWORD v3; // edi
  __int64 i; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  _DWORD *v7; // rcx
  int v8; // r8d
  __int64 v9; // rdx
  void *v10; // rcx
  CRenderingTechniqueFragment *v11; // rsi
  signed __int32 EffectShaderBody; // ebx
  __int64 v13; // r8
  unsigned __int64 v14; // r8
  __int64 v15; // r8
  unsigned int v17; // eax
  void *v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h]
  __int128 v20; // [rsp+50h] [rbp-B8h] BYREF
  char *v21; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v22; // [rsp+70h] [rbp-98h]
  char *v23; // [rsp+78h] [rbp-90h]
  _BYTE v24[48]; // [rsp+80h] [rbp-88h] BYREF
  char v25; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE *v26; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE *v27; // [rsp+C0h] [rbp-48h]
  __int64 *v28; // [rsp+C8h] [rbp-40h]
  _BYTE v29[128]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v30; // [rsp+150h] [rbp+48h] BYREF

  v1 = *((unsigned int *)this + 65);
  v21 = v24;
  v3 = 0;
  v22 = v24;
  v23 = &v25;
  detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::resize(
    (__int64 *)&v21,
    v1);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 65); v7[v5 + 2] = v8 )
  {
    v5 = 3 * i;
    v6 = 44LL * (unsigned int)i;
    v7 = v21;
    i = (unsigned int)(i + 1);
    v8 = *(_DWORD *)((char *)this + v6 + 88);
    *(_QWORD *)&v21[4 * v5] = *(_QWORD *)((char *)this + v6 + 80);
  }
  v19 = 0LL;
  v26 = v29;
  DWORD2(v20) = 0;
  v27 = v29;
  v28 = &v30;
  *(_QWORD *)&v20 = *((_QWORD *)this + 1);
  *(_OWORD *)v18 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)v18,
    &v20);
LABEL_4:
  CFragmentIterator::FindFirst((CFragmentIterator *)v18);
  v9 = (__int64)v18[1];
  v10 = v18[0];
  while ( (v9 - (__int64)v10) >> 4 )
  {
    v11 = *(CRenderingTechniqueFragment **)(v9 - 16);
    if ( *(_QWORD *)v11 )
    {
      EffectShaderBody = CRenderingTechniqueFragment::CreateEffectShaderBody(v11, (_QWORD **)&v26, (__int64 *)&v21);
      v3 = EffectShaderBody;
      if ( EffectShaderBody < 0 )
      {
        v17 = 503;
        goto LABEL_20;
      }
    }
    else
    {
      EffectShaderBody = CRenderingTechniqueFragment::CreateMaskShaderBody(
                           (__int64)v11,
                           (_QWORD **)&v26,
                           (__int64 *)&v21);
      v3 = EffectShaderBody;
      if ( EffectShaderBody < 0 )
      {
        v17 = 508;
LABEL_20:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, v17, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, EffectShaderBody, 0x149u, 0LL);
        v10 = v18[0];
        break;
      }
    }
    v3 = EffectShaderBody;
    *(_QWORD *)detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                 (__int64 *)&v26,
                 (v27 - v26) >> 3,
                 v13) = v11;
    std::vector<CFragmentIterator::FragmentStackEntry>::pop_back((__int64)v18);
    v9 = (__int64)v18[1];
    v10 = v18[0];
    if ( ((char *)v18[1] - (char *)v18[0]) >> 4 )
    {
      ++*((_DWORD *)v18[1] - 2);
      goto LABEL_4;
    }
  }
  if ( v10 )
  {
    std::_Deallocate<16>(v10, (v19 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF0uLL);
    v19 = 0LL;
    *(_OWORD *)v18 = 0LL;
  }
  v14 = (v27 - v26) >> 3;
  if ( v14 )
  {
    detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v26,
      v9,
      v14);
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v26);
  v15 = 0xAAAAAAAAAAAAAAABuLL * ((v22 - v21) >> 2);
  if ( v15 )
  {
    detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v21,
      0LL,
      v15);
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v21);
  return v3;
}
