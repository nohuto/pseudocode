/*
 * XREFs of ??0CEnumFolderItemsMultiLevel@@QEAA@PEAVCFolderItemsMultiLevel@@@Z @ 0x180550600
 * Callers:
 *     ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1805507E0 (-Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180551290 (-_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z.c)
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
