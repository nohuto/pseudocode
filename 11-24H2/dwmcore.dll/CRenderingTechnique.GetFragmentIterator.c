/*
 * XREFs of ?GetFragmentIterator@CRenderingTechnique@@AEBA?AVCFragmentIterator@@XZ
 * Callers:
 *     ??0CRenderingTechnique@@QEAA@PEAVCBrushRenderingGraph@@$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 *     ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 *     ?GetBackdropBrushNoRef@CRenderingTechnique@@QEBAPEBVCBackdropBrush@@XZ
 *     ?HasBlurredWallpaperBackdropInput@CRenderingTechnique@@QEBA_NXZ
 *     ?HasWindowBackdropInput@CRenderingTechnique@@QEBA_NXZ
 *     ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     memmove_0
 */

CFragmentIterator *__fastcall CRenderingTechnique::GetFragmentIterator(__int64 a1, CFragmentIterator *a2)
{
  __int64 v2; // rax
  SIZE_T size_of; // rax
  _OWORD *v5; // rdi
  void *v6; // rcx
  __int64 v7; // rdx
  size_t v8; // r8
  _QWORD *v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *(_QWORD *)&v11 = v2;
  DWORD2(v11) = 0;
  size_of = std::_Get_size_of_n<16>(1uLL);
  v5 = (_OWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v6 = v5;
  *v5 = v11;
  v7 = *(_QWORD *)a2;
  if ( *((_QWORD *)a2 + 1) )
  {
    memmove_0(v5, (const void *)v7, -*(_QWORD *)a2);
    v8 = *((_QWORD *)a2 + 1);
    v6 = v5 + 1;
    v7 = 0LL;
  }
  else
  {
    v8 = -v7;
  }
  memmove_0(v6, (const void *)v7, v8);
  v9 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    if ( ((*((_QWORD *)a2 + 2) - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v9 - *(v9 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v9 = (_QWORD *)*(v9 - 1);
    }
    operator delete(v9);
  }
  *(_QWORD *)a2 = v5;
  *((_QWORD *)a2 + 1) = v5 + 1;
  *((_QWORD *)a2 + 2) = v5 + 1;
  CFragmentIterator::FindFirst(a2);
  return a2;
}
