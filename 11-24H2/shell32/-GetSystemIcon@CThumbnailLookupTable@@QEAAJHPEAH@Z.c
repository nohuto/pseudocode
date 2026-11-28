/*
 * XREFs of ?GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z @ 0x180189FC4
 * Callers:
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x180189EA4 (-s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV-$CDSA@UITEM_IMAGE_RESULT@@@@PEBV-$CDSA@UITEM.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetSystemIcon(CThumbnailLookupTable *this, int a2, int *a3)
{
  unsigned int v6; // edi
  _DWORD *ItemPtr; // rax
  int v8; // eax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  *a3 = -1;
  v6 = -2147024809;
  ItemPtr = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
  if ( ItemPtr )
  {
    if ( (ItemPtr[1] & 9) != 0 )
    {
      v8 = ItemPtr[2];
      if ( v8 != -1 )
      {
        *a3 = v8;
        v6 = 0;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return v6;
}
