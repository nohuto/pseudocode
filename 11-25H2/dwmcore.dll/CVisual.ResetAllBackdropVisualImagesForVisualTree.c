/*
 * XREFs of ?ResetAllBackdropVisualImagesForVisualTree@CVisual@@QEBAXPEBVCVisualTree@@@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::ResetAllBackdropVisualImagesForVisualTree(CVisual *this, const struct CVisualTree *a2)
{
  struct _LIST_ENTRY *v4; // rdi
  CResource **Flink; // rcx
  __int64 v6; // rbx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx
  __int64 v9; // rbx

  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    v4 = (struct _LIST_ENTRY *)((char *)this + 328);
LABEL_3:
    if ( v4 )
    {
      Flink = (CResource **)v4[9].Flink;
      v6 = ((char *)v4[9].Blink - (char *)Flink) >> 3;
      if ( v6 )
      {
        v9 = v6;
        std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
          Flink,
          &Flink[v9]);
        v4[9].Blink = (_LIST_ENTRY *)((char *)v4[9].Blink - v9 * 8);
      }
    }
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead(this);
    if ( TreeDataListHead )
    {
      for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
      {
        v4 = i - 22;
        if ( (const struct CVisualTree *)i[2].Flink == a2 )
        {
          goto LABEL_3;
        }
      }
    }
  }
}
