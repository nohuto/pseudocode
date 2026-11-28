/*
 * XREFs of ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z @ 0x18010CD54
 * Callers:
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z @ 0x180159BB0 (-Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Insert(
        struct ARI::ProcessPackageGraphEntry **a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        char a3,
        struct ARI::ProcessPackageGraphEntry **a4)
{
  struct ARI::ProcessPackageGraphEntry *v4; // rax
  int v6; // r8d
  int inserted; // ebx
  __int64 v8; // rdx
  __int64 i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v4 = ARI::Globals::ppg;
    if ( !ARI::Globals::ppg )
    {
      ARI::Globals::ppg = a2;
      *a4 = 0LL;
      return 0LL;
    }
    if ( a3 )
    {
      v6 = *((_DWORD *)a2 + 5);
      if ( v6 > *((_DWORD *)ARI::Globals::ppg + 5) )
      {
        for ( i = *((_QWORD *)ARI::Globals::ppg + 1); i && v6 > *(_DWORD *)(i + 20); i = *(_QWORD *)(i + 8) )
          v4 = (struct ARI::ProcessPackageGraphEntry *)i;
        *((_QWORD *)v4 + 1) = a2;
        *((_QWORD *)a2 + 1) = i;
      }
      else
      {
        *((_QWORD *)a2 + 1) = ARI::Globals::ppg;
        v4 = 0LL;
        ARI::Globals::ppg = a2;
      }
      *a4 = v4;
      return 0LL;
    }
    inserted = ARI::ProcessPackageGraphEntry::Insert_AppendOnRankCollision(a1, a2, a4);
    if ( inserted >= 0 )
      return 0LL;
    v8 = 70LL;
  }
  else
  {
    inserted = -2147024809;
    v8 = 56LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraphentry.cpp",
    (const char *)(unsigned int)inserted);
  return (unsigned int)inserted;
}
