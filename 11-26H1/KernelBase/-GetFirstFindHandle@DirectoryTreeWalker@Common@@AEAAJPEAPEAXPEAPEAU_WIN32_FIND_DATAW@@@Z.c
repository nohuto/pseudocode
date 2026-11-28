/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015A92C
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18015ADEC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  unsigned int v7; // esi
  struct _WIN32_FIND_DATAW *v8; // rbx
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
    return 206LL;
  RtlStringCchCatW(*((unsigned __int16 **)this + 1), 0x8000LL, L"\\*");
  *((_QWORD *)this + 2) += 2LL;
  v10 = -1LL;
  v7 = 14;
  v9 = 0LL;
  Common::GlobalHeap::Alloc(0x250uLL, &v9);
  v8 = (struct _WIN32_FIND_DATAW *)v9;
  if ( v9 )
    v7 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, void *))this + 7))(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 1),
           &v10,
           v9);
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( !v7 )
  {
    *a2 = (void *)v10;
    *a3 = v8;
    v8 = 0LL;
  }
  Common::GlobalHeap::Free(v8);
  return v7;
}
