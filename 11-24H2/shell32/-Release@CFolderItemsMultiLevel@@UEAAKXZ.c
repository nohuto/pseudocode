/*
 * XREFs of ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180550FC0
 * Callers:
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x180550F60 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@W7EAAKXZ @ 0x180550FF0 (-Release@CFolderItemsMultiLevel@@W7EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WBA@EAAKXZ @ 0x180551000 (-Release@CFolderItemsMultiLevel@@WBA@EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WCA@EAAKXZ @ 0x180551010 (-Release@CFolderItemsMultiLevel@@WCA@EAAKXZ.c)
 *     CFolderItemsMultiLevel_CreateInstance @ 0x1805514A0 (CFolderItemsMultiLevel_CreateInstance.c)
 * Callees:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x1805507A0 (--_GCFolderItemsMultiLevel@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Release(CFolderItemsMultiLevel *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemsMultiLevel::`scalar deleting destructor'(this, 1);
  return v1;
}
