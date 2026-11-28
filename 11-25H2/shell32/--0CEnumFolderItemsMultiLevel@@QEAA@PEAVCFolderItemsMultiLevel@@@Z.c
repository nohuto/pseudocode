/*
 * XREFs of ??0CEnumFolderItemsMultiLevel@@QEAA@PEAVCFolderItemsMultiLevel@@@Z @ 0x180560BC0
 * Callers:
 *     ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180560DA0 (-Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180561850 (-_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

CEnumFolderItemsMultiLevel *__fastcall CEnumFolderItemsMultiLevel::CEnumFolderItemsMultiLevel(
        CEnumFolderItemsMultiLevel *this,
        struct CFolderItemsMultiLevel *a2)
{
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CEnumFolderItemsMultiLevel::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
