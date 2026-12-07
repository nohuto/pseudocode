/*
 * XREFs of ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z
 * Callers:
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ
 * Callees:
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

void __fastcall CThumbnailLookupTable::FreeImageForItem(CThumbnailLookupTable *this)
{
  int v2; // ebx
  int *v3; // rsi
  int v4; // esi
  struct _tltnode *ItemPtr; // rax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v2 = 0;
  v3 = *(int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v3 )
  {
    v4 = *v3;
    if ( v4 > 0 )
    {
      do
      {
        ItemPtr = (struct _tltnode *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), v2);
        if ( (*((_BYTE *)ItemPtr + 4) & 1) != 0 )
        {
          CThumbnailLookupTable::_FreeNode(this, v2, ItemPtr);
        }
        ++v2;
      }
      while ( v2 < v4 );
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
