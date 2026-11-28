/*
 * XREFs of ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x1805C4474
 * Callers:
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1805C5388 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThumbnailLookupTable::ClearNewSystemIconExtraction(CThumbnailLookupTable *this, int a2)
{
  _QWORD *ItemPtr; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  ItemPtr = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
  v5 = ItemPtr;
  if ( ItemPtr )
  {
    v6 = ItemPtr[10];
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5[10] + 16LL))(v5[10]);
      v5[10] = 0LL;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
