/*
 * XREFs of ?Initialize@CTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetTransformParentForValidation@CVisual@@IEAAPEAV1@PEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_ECWindowOcclusionInfo@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTreeData::Initialize(CTreeData *this, struct CVisualTree *a2, struct CVisual *a3)
{
  CWindowOcclusionInfo **v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rsi
  CWindowOcclusionInfo **v7; // rbp
  CWindowOcclusionInfo *v8; // rcx
  CWindowOcclusionInfo *(__fastcall *v9)(CWindowOcclusionInfo *, char); // rax
  CResource **v10; // rcx
  __int64 v11; // rbx
  void *v12; // rcx
  __int64 v13; // rbx

  *((_QWORD *)this + 31) = a3;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_WORD *)this + 6) = 257;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 34) = 16843008;
  v4 = (CWindowOcclusionInfo **)*((_QWORD *)this + 22);
  v5 = (__int64)(*((_QWORD *)this + 23) - (_QWORD)v4) >> 3;
  if ( v5 )
  {
    v6 = 8 * v5;
    v7 = &v4[v5];
    while ( v4 != v7 )
    {
      v8 = *v4;
      if ( *v4 )
      {
        v9 = **(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char))v8;
        if ( v9 == CWindowOcclusionInfo::`vector deleting destructor' )
        {
          CWindowOcclusionInfo::`vector deleting destructor'(v8, 1);
        }
        else
        {
          v9(v8, 1);
        }
      }
      ++v4;
    }
    *((_QWORD *)this + 23) -= v6;
  }
  v10 = (CResource **)*((_QWORD *)this + 18);
  v11 = (__int64)(*((_QWORD *)this + 19) - (_QWORD)v10) >> 3;
  if ( v11 )
  {
    v13 = v11;
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
      v10,
      &v10[v13]);
    *((_QWORD *)this + 19) -= v13 * 8;
  }
  v12 = (void *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v12 )
  {
    operator delete(v12);
  }
  (*(void (__fastcall **)(CTreeData *, struct CVisualTree *))(*(_QWORD *)this + 32LL))(this, a2);
}
