/*
 * XREFs of ??0CFolderItem@@QEAA@XZ
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     CFolderItem_CreateInstance
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ
 */

CFolderItem *__fastcall CFolderItem::CFolderItem(CFolderItem *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  CFolderItem *result; // rax

  CObjectSafety::CObjectSafety((CFolderItem *)((char *)this + 16));
  *(_QWORD *)(v1 + 48) = &IID_FolderItem2;
  *(_DWORD *)(v1 + 64) = 1;
  *(_QWORD *)(v1 + 56) = &LIBID_Shell32;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)v1 = &CFolderItem::`vftable'{for `FolderItem2'};
  *(_QWORD *)(v1 + 8) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *v2 = &CFolderItem::`vftable'{for `CObjectSafety'};
  *(_QWORD *)(v1 + 32) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *(_QWORD *)(v1 + 40) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  result = (CFolderItem *)v1;
  *(_DWORD *)(v1 + 80) = 1;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_DWORD *)(v1 + 104) = 0;
  return result;
}
