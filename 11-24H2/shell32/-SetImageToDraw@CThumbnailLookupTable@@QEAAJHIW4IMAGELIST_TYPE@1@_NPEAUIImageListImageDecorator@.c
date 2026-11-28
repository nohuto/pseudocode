/*
 * XREFs of ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1800C8CAC
 * Callers:
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800C77FC (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1800C8980 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1801510B0 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x1800C8E00 (-EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x1800C8E24 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x1800C8FEC (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetImageToDraw(
        CThumbnailLookupTable *a1,
        int a2,
        unsigned int a3,
        int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int64 v7; // r12
  CRefCountedCriticalSection *v8; // rcx
  void (*v11)(void); // rax
  int updated; // esi
  __int64 *ItemPtr; // rax
  __int64 *v14; // rdi
  unsigned int v15; // r14d
  int v16; // ebx
  unsigned int v17; // eax

  v7 = a3;
  v8 = (CRefCountedCriticalSection *)*((_QWORD *)a1 + 9);
  v11 = *(void (**)(void))(*(_QWORD *)v8 + 24LL);
  if ( (char *)v11 == (char *)CRefCountedCriticalSection::EnterCriticalSection )
    CRefCountedCriticalSection::EnterCriticalSection(v8);
  else
    v11();
  updated = -2147024809;
  ItemPtr = (__int64 *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)a1 + 2) + 16LL), a2);
  v14 = ItemPtr;
  if ( ItemPtr )
  {
    *((_BYTE *)ItemPtr + v7 + 96) = a5;
    if ( a6 )
    {
      SafeRelease<IViewSettings>(ItemPtr + 13);
      (**a6)(a6, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (__int64)(v14 + 13));
    }
    if ( a4 || (v16 = *((_DWORD *)v14 + 2), v16 == -1) )
    {
      v15 = 1;
      v16 = a2;
      v17 = *((_DWORD *)v14 + 1) & 0xFFFFFEBF | 0x40;
    }
    else
    {
      v15 = 0;
      v17 = *((_DWORD *)v14 + 1) & 0xFFFFFEBF;
    }
    *((_DWORD *)v14 + 1) = v17;
    updated = CThumbnailLookupTable::_ReplaceAggregated(a1, v7, a2, v15, v16);
    if ( updated >= 0 )
      updated = CThumbnailLookupTable::_UpdatePerfectImageIfNecessary(a1, a2, v7, v15, v16);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 9) + 32LL))(*((_QWORD *)a1 + 9));
  return (unsigned int)updated;
}
