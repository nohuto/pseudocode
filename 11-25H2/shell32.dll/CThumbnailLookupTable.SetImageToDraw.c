/*
 * XREFs of ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z
 *     ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CThumbnailLookupTable::SetImageToDraw(
        CThumbnailLookupTable *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int64 v7; // r12
  CRefCountedCriticalSection *v8; // rcx
  void (*v11)(void); // rax
  int updated; // esi
  IUnknown *ItemPtr; // rax
  IUnknown *v14; // rdi
  unsigned int v15; // r14d
  unsigned int lpVtbl; // ebx
  unsigned int v17; // eax

  v7 = a3;
  v8 = (CRefCountedCriticalSection *)*((_QWORD *)a1 + 9);
  v11 = *(void (**)(void))(*(_QWORD *)v8 + 24LL);
  if ( (char *)v11 == (char *)CRefCountedCriticalSection::EnterCriticalSection )
  {
    CRefCountedCriticalSection::EnterCriticalSection(v8);
  }
  else
  {
    v11();
  }
  updated = -2147024809;
  ItemPtr = (IUnknown *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)a1 + 2) + 16LL), a2);
  v14 = ItemPtr;
  if ( ItemPtr )
  {
    *((_BYTE *)&ItemPtr[12].lpVtbl + v7) = a5;
    if ( a6 )
    {
      SafeRelease<IViewSettings>(ItemPtr + 13);
      (**a6)(a6, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (__int64)&v14[13]);
    }
    if ( a4 || (lpVtbl = (unsigned int)v14[1].lpVtbl, lpVtbl == -1) )
    {
      v15 = 1;
      lpVtbl = a2;
      v17 = HIDWORD(v14->lpVtbl) & 0xFFFFFEBF | 0x40;
    }
    else
    {
      v15 = 0;
      v17 = HIDWORD(v14->lpVtbl) & 0xFFFFFEBF;
    }
    HIDWORD(v14->lpVtbl) = v17;
    updated = CThumbnailLookupTable::_ReplaceAggregated(a1, v7, a2, v15, lpVtbl);
    if ( updated >= 0 )
    {
      updated = CThumbnailLookupTable::_UpdatePerfectImageIfNecessary((struct IGangImageList **)a1, a2, v7, v15, lpVtbl);
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 9) + 32LL))(*((_QWORD *)a1 + 9));
  return (unsigned int)updated;
}
