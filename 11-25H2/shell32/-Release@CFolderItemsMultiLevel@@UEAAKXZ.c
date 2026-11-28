/*
 * XREFs of ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180561580
 * Callers:
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x180561520 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@W7EAAKXZ @ 0x1805615B0 (-Release@CFolderItemsMultiLevel@@W7EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WBA@EAAKXZ @ 0x1805615C0 (-Release@CFolderItemsMultiLevel@@WBA@EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WCA@EAAKXZ @ 0x1805615D0 (-Release@CFolderItemsMultiLevel@@WCA@EAAKXZ.c)
 *     CFolderItemsMultiLevel_CreateInstance @ 0x180561A60 (CFolderItemsMultiLevel_CreateInstance.c)
 * Callees:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x180560D60 (--_GCFolderItemsMultiLevel@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Release(CFolderItemsMultiLevel *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemsMultiLevel::`scalar deleting destructor'(this, 1);
  return v1;
}
