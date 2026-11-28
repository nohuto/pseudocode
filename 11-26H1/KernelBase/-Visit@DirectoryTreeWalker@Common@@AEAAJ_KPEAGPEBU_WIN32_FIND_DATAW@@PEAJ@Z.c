/*
 * XREFs of ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18015ACE0
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18015ADEC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x18015AB58 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Visit(
        Common::DirectoryTreeWalker *this,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        struct _WIN32_FIND_DATAW *a4,
        int *a5)
{
  struct _WIN32_FIND_DATAW *v5; // r11
  Common::DirectoryTreeWalker *v8; // r10
  __int64 v9; // r9
  unsigned __int16 *v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // rcx
  int v15; // ecx

  v5 = a4;
  v8 = this;
  if ( (*((_BYTE *)this + 32) & 0x40) == 0 || Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(this, a4) )
  {
    v12 = a2;
  }
  else
  {
    v10 = (unsigned __int16 *)(v9 + 44);
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    if ( a2 + 1 > 0x7FFF - v11 && v11 + a2 + 1 > 0x7FFF && v11 > 0x7FFF )
      return 206LL;
    v12 = v11 + a2 + 1;
    if ( v12 > 0x7FFF )
      return 206LL;
    a3[a2] = 92;
    RtlStringCchCopyW(&a3[a2 + 1], 32766 - a2, v10);
  }
  v14 = 0LL;
  if ( (*((_BYTE *)v8 + 32) & 0x10) != 0 )
  {
    v14 = v12;
    if ( *((_QWORD *)v8 + 3) + 1LL < v12 )
      v14 = *((_QWORD *)v8 + 3) + 1LL;
  }
  if ( (*((_BYTE *)v8 + 32) & 0x20) != 0 )
  {
    v14 = v12;
    if ( a2 + 1 < v12 )
      v14 = a2 + 1;
  }
  v15 = (*((__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct _WIN32_FIND_DATAW *))v8 + 5))(
          *((_QWORD *)v8 + 6),
          &a3[v14],
          v5);
  result = 1223LL;
  if ( v15 == 1223 )
  {
    if ( v12 > a2 )
      a3[a2] = 0;
  }
  else
  {
    *a5 = v15;
    if ( v12 > a2 )
      a3[a2] = 0;
    return 0LL;
  }
  return result;
}
