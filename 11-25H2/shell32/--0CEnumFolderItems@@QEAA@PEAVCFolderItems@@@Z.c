/*
 * XREFs of ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z @ 0x180563868
 * Callers:
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180563AD0 (-Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180564760 (-_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

CEnumFolderItems *__fastcall CEnumFolderItems::CEnumFolderItems(CEnumFolderItems *this, struct CFolderItems *a2)
{
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CEnumFolderItems::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 18);
  return this;
}
