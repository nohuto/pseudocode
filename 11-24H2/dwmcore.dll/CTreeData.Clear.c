/*
 * XREFs of ?Clear@CTreeData@@MEAAXXZ
 * Callers:
 *     ?Clear@CVisualTreeData@@MEAAXXZ
 *     ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?clear@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CCpuClippingData@@QEAAXXZ
 *     ?UnLink@CVisualTreeData@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTreeData::Clear(CTreeData *this)
{
  void (*v2)(void); // rax
  CResource **v3; // rcx
  __int64 v4; // rbx
  void *v5; // rcx
  __int64 v6; // rbx

  v2 = *(void (**)(void))(*(_QWORD *)this + 40LL);
  if ( (char *)v2 == (char *)CVisualTreeData::UnLink )
  {
    CVisualTreeData::UnLink(this);
  }
  else
  {
    v2();
  }
  detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 2);
  CCpuClippingData::Clear((CTreeData *)((char *)this + 72));
  detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::clear((__int64)this + 176);
  *((_QWORD *)this + 31) = 0LL;
  v3 = (CResource **)*((_QWORD *)this + 18);
  v4 = (__int64)(*((_QWORD *)this + 19) - (_QWORD)v3) >> 3;
  if ( v4 )
  {
    v6 = v4;
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
      v3,
      &v3[v6]);
    *((_QWORD *)this + 19) -= v6 * 8;
  }
  v5 = (void *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v5 )
  {
    operator delete(v5);
  }
}
