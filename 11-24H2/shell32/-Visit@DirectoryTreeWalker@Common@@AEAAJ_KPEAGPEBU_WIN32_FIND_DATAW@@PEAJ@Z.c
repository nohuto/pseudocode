/*
 * XREFs of ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x180579180
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1805792A4 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180579028 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180579148 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Visit(
        Common::DirectoryTreeWalker *this,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        struct _WIN32_FIND_DATAW *a4,
        int *a5)
{
  unsigned __int64 v9; // rdi
  __int64 v10; // r11
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  __int64 result; // rax
  int v14; // ecx

  v9 = a2;
  v10 = 0LL;
  if ( (*((_BYTE *)this + 32) & 0x40) != 0 && !Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(this, a4) )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v11 + 2 * v12 + 44) );
    if ( a2 + 1 > 0x7FFF - v12 && v12 + a2 + 1 > 0x7FFF && v12 > 0x7FFF )
      return 206LL;
    v9 = v12 + a2 + 1;
    if ( v9 > 0x7FFF )
      return 206LL;
    a3[a2] = 92;
    RtlStringCchCopyW(&a3[a2 + 1], 0x7FFF - (a2 + 1), (const unsigned __int16 *)(v11 + 44));
  }
  if ( (*((_BYTE *)this + 32) & 0x10) != 0 )
  {
    v10 = v9;
    if ( *((_QWORD *)this + 3) + 1LL < v9 )
      v10 = *((_QWORD *)this + 3) + 1LL;
  }
  if ( (*((_BYTE *)this + 32) & 0x20) != 0 )
  {
    v10 = v9;
    if ( a2 + 1 < v9 )
      v10 = a2 + 1;
  }
  v14 = (*((__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct _WIN32_FIND_DATAW *))this + 5))(
          *((_QWORD *)this + 6),
          &a3[v10],
          a4);
  result = 1223LL;
  if ( v14 == 1223 )
  {
    if ( v9 > a2 )
      a3[a2] = 0;
  }
  else
  {
    *a5 = v14;
    if ( v9 > a2 )
      a3[a2] = 0;
    return 0LL;
  }
  return result;
}
