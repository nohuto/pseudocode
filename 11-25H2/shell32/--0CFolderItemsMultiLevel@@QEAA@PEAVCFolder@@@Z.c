/*
 * XREFs of ??0CFolderItemsMultiLevel@@QEAA@PEAVCFolder@@@Z @ 0x180560BE8
 * Callers:
 *     CFolderItemsMultiLevel_CreateInstance @ 0x180561A60 (CFolderItemsMultiLevel_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CFolderItemsMultiLevel *__fastcall CFolderItemsMultiLevel::CFolderItemsMultiLevel(
        CFolderItemsMultiLevel *this,
        struct CFolder *a2)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  CFolderItemsMultiLevel *result; // rax

  CObjectWithSite::CObjectWithSite((CFolderItemsMultiLevel *)((char *)this + 16));
  *(_QWORD *)(v2 + 48) = &IID_FolderItems3;
  *(_DWORD *)(v2 + 64) = 1;
  *(_QWORD *)(v2 + 56) = &LIBID_Shell32;
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_QWORD *)v2 = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
  *(_QWORD *)(v2 + 8) = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
  *v3 = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 32) = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
  *(_QWORD *)(v2 + 40) = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
  result = (CFolderItemsMultiLevel *)v2;
  *(_DWORD *)(v2 + 80) = 1;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_DWORD *)(v2 + 104) = 0;
  *(_QWORD *)(v2 + 112) = 0LL;
  *(_DWORD *)(v2 + 120) = 0;
  return result;
}
