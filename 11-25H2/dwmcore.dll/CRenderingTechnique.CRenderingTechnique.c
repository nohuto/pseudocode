/*
 * XREFs of ??0CRenderingTechnique@@QEAA@PEAVCBrushRenderingGraph@@$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 * Callers:
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 * Callees:
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?CollectStateFromFragment@CRenderingTechnique@@AEAAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?GetFragmentIterator@CRenderingTechnique@@AEBA?AVCFragmentIterator@@XZ
 */

CRenderingTechnique *__fastcall CRenderingTechnique::CRenderingTechnique(
        CRenderingTechnique *this,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]

  *(_QWORD *)this = a2;
  v4 = *a3;
  *a3 = 0LL;
  *((_QWORD *)this + 1) = v4;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = &CDeviceResourceTable<CD3DConstantBuffer,CRenderingTechnique>::`vftable';
  *((_QWORD *)this + 4) = this;
  *((_QWORD *)this + 5) = (char *)this + 64;
  *((_QWORD *)this + 6) = (char *)this + 64;
  *((_QWORD *)this + 7) = (char *)this + 80;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_DWORD *)this + 68) = 0;
  *((_BYTE *)this + 276) = 0;
  CRenderingTechnique::GetFragmentIterator((__int64)this, (CFragmentIterator *)&v7);
  while ( v8 != v7 )
  {
    CRenderingTechnique::CollectStateFromFragment(this, *(struct CRenderingTechniqueFragment **)(v8 - 16));
    v5 = v8 - 16;
    v8 = v5;
    if ( v5 == v7 )
    {
      break;
    }
    ++*(_DWORD *)(v5 - 8);
    CFragmentIterator::FindFirst((CFragmentIterator *)&v7);
  }
  std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v7);
  return this;
}
