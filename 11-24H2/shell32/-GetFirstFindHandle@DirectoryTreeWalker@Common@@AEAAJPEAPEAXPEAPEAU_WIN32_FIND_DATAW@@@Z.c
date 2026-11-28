/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180578E2C
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1805792A4 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180180FF8 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  unsigned int v7; // esi
  struct _WIN32_FIND_DATAW *v8; // rax
  struct _WIN32_FIND_DATAW *v9; // rbx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
    return 206LL;
  RtlStringCchCatW(*((unsigned __int16 **)this + 1), (__int64)a2, L"\\*");
  *((_QWORD *)this + 2) += 2LL;
  v10 = -1LL;
  v7 = 14;
  v8 = (struct _WIN32_FIND_DATAW *)operator new(0x250uLL);
  v9 = v8;
  if ( v8 )
    v7 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, struct _WIN32_FIND_DATAW *))this + 7))(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 1),
           &v10,
           v8);
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( !v7 )
  {
    *a2 = (void *)v10;
    *a3 = v9;
    v9 = 0LL;
  }
  CZeroInitNew::operator delete(v9);
  return v7;
}
