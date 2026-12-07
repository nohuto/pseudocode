/*
 * XREFs of ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 * Callers:
 *     ??1CVisualTree@@UEAA@XZ
 * Callees:
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Clear@CTreeData@@MEAAXXZ
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?RemoveVisualPropertyDataFromTree@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 *     ?ReserveSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@SAAEAT?$_Align_type@N$07@std@@PEAPEAV12@I@Z
 */

void __fastcall CVisualTree::ReleaseTreeDatas(CVisualTree *this)
{
  _QWORD *v1; // r14
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  const struct CVisualTree **v4; // rbx
  __int64 *v5; // rsi
  __int64 v6; // r10
  __int64 v7; // rcx
  _BYTE *v8; // rdx
  unsigned int j; // eax
  _QWORD *v10; // rax
  unsigned int Slot; // eax
  __int64 v12; // r10
  const struct CVisualTree ***v13; // rdx
  __int64 ProjectedShadowCasters; // rax
  __int64 ***v15; // rbp
  __int64 ***i; // rdi

  v1 = (_QWORD *)((char *)this + 2608);
  while ( 1 )
  {
    v2 = (_QWORD *)*v1;
    if ( (_QWORD *)*v1 == v1 )
    {
      break;
    }
    v3 = *(v2 - 15);
    v4 = (const struct CVisualTree **)(v2 - 46);
    v5 = (__int64 *)(v3 + 232);
    if ( (**(_DWORD **)(v3 + 232) & 0x80000) != 0 )
    {
      ProjectedShadowCasters = CVisual::GetProjectedShadowCasters(v3);
      v15 = *(__int64 ****)(ProjectedShadowCasters + 8);
      for ( i = *(__int64 ****)ProjectedShadowCasters; i != v15; ++i )
      {
        CProjectedShadowCaster::RemoveVisualPropertyDataFromTree(*i, v4[48]);
      }
    }
    CTreeData::Clear((CTreeData *)v4);
    v4[48] = 0LL;
    v6 = *v5;
    if ( (*(_DWORD *)*v5 & 0x10000000) != 0 )
    {
      v7 = *(unsigned int *)(v6 + 4);
      v8 = (_BYTE *)(v6 + 8);
      for ( j = 0; j < (unsigned int)v7; ++v8 )
      {
        if ( *v8 == 4 )
        {
          break;
        }
        ++j;
      }
      if ( j >= (unsigned int)v7 )
      {
        v10 = 0LL;
      }
      else
      {
        v10 = (_QWORD *)(v7 + 15 + v6 + 8LL * j - (((_BYTE)v7 + 15) & 7));
      }
      if ( *v10 )
      {
        *v4 = (const struct CVisualTree *)&CVisualTreeData::`vftable';
        CTreeData::~CTreeData((CTreeData *)v4);
        operator delete(v4);
      }
      else
      {
        Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*v5, 4);
        if ( Slot < *(_DWORD *)(v12 + 4) )
        {
          v13 = (const struct CVisualTree ***)(*(unsigned int *)(v12 + 4)
                                             + 15LL
                                             + v12
                                             + 8LL * Slot
                                             - (((unsigned __int8)*(_DWORD *)(v12 + 4) + 15) & 7));
        }
        else
        {
          v13 = 0LL;
        }
        *v13 = v4;
      }
    }
    else
    {
      *(_QWORD *)CSparseAlignedStorage<8,8>::AllocatedStorage::ReserveSlot((__int64 **)v5, 4) = v4;
    }
  }
}
