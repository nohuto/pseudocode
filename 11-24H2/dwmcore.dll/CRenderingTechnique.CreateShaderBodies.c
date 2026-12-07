/*
 * XREFs of ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 * Callers:
 *     ?CreateShaderBodies@CBrushRenderingGraphBuilder@@IEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ?clear_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?CreateEffectShaderBody@CRenderingTechniqueFragment@@AEAAJAEBV?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEBV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@3@PEBVCBrushRenderingGraph@@@Z
 *     ?CreateMaskShaderBody@CRenderingTechniqueFragment@@AEAAJAEBV?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEBV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@3@PEBVCBrushRenderingGraph@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?GetFragmentIterator@CRenderingTechnique@@AEBA?AVCFragmentIterator@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEBVCRenderingTechniqueFragment@@_K0@Z
 *     ?reserve_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSurfaceDescription@CRenderingTechniqueFragment@@_K0@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRenderingTechnique::CreateShaderBodies(CRenderingTechnique *this)
{
  __int64 v1; // rdi
  DWORD v2; // ebx
  char *v4; // rsi
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rdi
  __int64 i; // r8
  _DWORD *v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // esi
  _QWORD *v12; // rdi
  CRenderingTechniqueFragment *v13; // rsi
  signed __int32 EffectShaderBody; // edi
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  __int128 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  char *v23; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v24; // [rsp+68h] [rbp-98h]
  char *v25; // [rsp+70h] [rbp-90h]
  _BYTE v26[48]; // [rsp+78h] [rbp-88h] BYREF
  char v27; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v28; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v29; // [rsp+B8h] [rbp-48h]
  __int64 *v30; // [rsp+C0h] [rbp-40h]
  _BYTE v31[128]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v32; // [rsp+148h] [rbp+48h] BYREF

  v1 = *((unsigned int *)this + 65);
  v23 = v26;
  v22 = 0LL;
  v24 = v26;
  v2 = 0;
  v25 = &v27;
  if ( v1 )
  {
    v4 = detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::reserve_region(
           (const void **)&v23,
           0LL,
           (unsigned int)v1);
    *(_QWORD *)v4 = v22;
    *((_DWORD *)v4 + 2) = 0;
    v5 = (unsigned __int64)(12 * v1 - 12) >> 2;
    v6 = v4 + 12;
    while ( v5 )
    {
      *v6 = *(_DWORD *)v4;
      v4 += 4;
      ++v6;
      --v5;
    }
  }
  else
  {
    v19 = (__int64)((unsigned __int128)(0 * (__int128)(__int64)0xD555555555555555uLL) >> 64) >> 1;
    detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v23,
      0LL,
      v19 + (v19 >> 63));
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 65); v8[v9 + 2] = v11 )
  {
    v8 = v23;
    v9 = 3 * i;
    v10 = (unsigned int)i;
    i = (unsigned int)(i + 1);
    v11 = *((_DWORD *)this + 11 * v10 + 22);
    *(_QWORD *)&v23[4 * v9] = *(_QWORD *)((char *)this + 44 * v10 + 80);
  }
  v28 = v31;
  v29 = v31;
  v30 = &v32;
  CRenderingTechnique::GetFragmentIterator((__int64)this, (CFragmentIterator *)&v20);
  while ( 1 )
  {
    v12 = (_QWORD *)v20;
    if ( *((_QWORD *)&v20 + 1) == (_QWORD)v20 )
    {
      break;
    }
    v13 = *(CRenderingTechniqueFragment **)(*((_QWORD *)&v20 + 1) - 16LL);
    if ( *(_QWORD *)v13 )
    {
      EffectShaderBody = CRenderingTechniqueFragment::CreateEffectShaderBody(v13, (_QWORD **)&v28, (__int64 *)&v23);
      v2 = EffectShaderBody;
      if ( EffectShaderBody < 0 )
      {
        v18 = 515;
        goto LABEL_24;
      }
    }
    else
    {
      EffectShaderBody = CRenderingTechniqueFragment::CreateMaskShaderBody(
                           (__int64)v13,
                           (_QWORD **)&v28,
                           (__int64 *)&v23);
      v2 = EffectShaderBody;
      if ( EffectShaderBody < 0 )
      {
        v18 = 520;
LABEL_24:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, v18, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, EffectShaderBody, 0x14Au, 0LL);
        v12 = (_QWORD *)v20;
        break;
      }
    }
    v2 = EffectShaderBody;
    *(_QWORD *)detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                 (const void **)&v28,
                 (v29 - v28) >> 3) = v13;
    v12 = (_QWORD *)v20;
    v15 = *((_QWORD *)&v20 + 1) - 16LL;
    *((_QWORD *)&v20 + 1) = v15;
    if ( v15 == (_QWORD)v20 )
    {
      break;
    }
    ++*(_DWORD *)(v15 - 8);
    CFragmentIterator::FindFirst((CFragmentIterator *)&v20);
  }
  if ( v12 )
  {
    std::_Deallocate<16,0>(v12, (v21 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF0uLL);
    v21 = 0LL;
    v20 = 0LL;
  }
  v16 = (v29 - v28) >> 3;
  if ( v16 )
  {
    v29 -= 8 * v16;
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v28);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v24 - v23) >> 2) )
  {
    v24 -= 4 * ((v24 - v23) >> 2);
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v23);
  return v2;
}
