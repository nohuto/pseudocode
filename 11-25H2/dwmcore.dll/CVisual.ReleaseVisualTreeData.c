/*
 * XREFs of ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Clear@CTreeData@@MEAAXXZ
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?RemoveVisualPropertyDataFromTree@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 *     ?ReserveSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@SAAEAT?$_Align_type@N$07@std@@PEAPEAV12@I@Z
 */

void __fastcall CVisual::ReleaseVisualTreeData(CVisual *this, const struct CVisualTree **a2)
{
  __int64 *v2; // rsi
  __int64 v4; // r11
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  unsigned int j; // eax
  _QWORD *v8; // rax
  unsigned int Slot; // eax
  const struct CVisualTree ***v10; // r10
  __int64 v11; // r11
  __int64 ProjectedShadowCasters; // rax
  __int64 ***v13; // rbp
  __int64 ***i; // rdi

  v2 = (__int64 *)((char *)this + 232);
  if ( (**((_DWORD **)this + 29) & 0x80000) != 0 )
  {
    ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)this);
    v13 = *(__int64 ****)(ProjectedShadowCasters + 8);
    for ( i = *(__int64 ****)ProjectedShadowCasters; i != v13; ++i )
    {
      CProjectedShadowCaster::RemoveVisualPropertyDataFromTree(*i, a2[48]);
    }
  }
  CTreeData::Clear((CTreeData *)a2);
  a2[48] = 0LL;
  v4 = *v2;
  if ( (*(_DWORD *)*v2 & 0x10000000) != 0 )
  {
    v5 = *(unsigned int *)(v4 + 4);
    v6 = (_BYTE *)(v4 + 8);
    for ( j = 0; j < (unsigned int)v5; ++v6 )
    {
      if ( *v6 == 4 )
      {
        break;
      }
      ++j;
    }
    if ( j >= (unsigned int)v5 )
    {
      v8 = 0LL;
    }
    else
    {
      v8 = (_QWORD *)(v5 + 15 + v4 + 8LL * j - (((_BYTE)v5 + 15) & 7));
    }
    if ( *v8 )
    {
      *a2 = (const struct CVisualTree *)&CVisualTreeData::`vftable';
      CTreeData::~CTreeData((CTreeData *)a2);
      operator delete(a2);
    }
    else
    {
      Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*v2, 4);
      if ( Slot < *(_DWORD *)(v11 + 4) )
      {
        v10 = (const struct CVisualTree ***)(v11
                                           + *(unsigned int *)(v11 + 4)
                                           + 15LL
                                           + 8LL * Slot
                                           - (((unsigned __int8)*(_DWORD *)(v11 + 4) + 15) & 7));
      }
      *v10 = a2;
    }
  }
  else
  {
    *(_QWORD *)CSparseAlignedStorage<8,8>::AllocatedStorage::ReserveSlot((__int64 **)v2, 4) = a2;
  }
}
