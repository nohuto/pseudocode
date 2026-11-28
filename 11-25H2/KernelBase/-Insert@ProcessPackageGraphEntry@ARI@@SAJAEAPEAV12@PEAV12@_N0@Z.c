/*
 * XREFs of ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z @ 0x180109FFC
 * Callers:
 *     AddPackageDependency2 @ 0x18011AE80 (AddPackageDependency2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z @ 0x180151E2C (-Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Insert(
        struct ARI::ProcessPackageGraphEntry **a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        char a3,
        struct ARI::ProcessPackageGraphEntry **a4)
{
  struct ARI::ProcessPackageGraphEntry *v4; // r10
  ARI::ProcessPackageGraphEntry *v5; // rax
  int v7; // r8d
  int inserted; // ebx
  __int64 v9; // rdx
  __int64 i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  if ( a2 )
  {
    v5 = ARI::Globals::ppg;
    if ( !ARI::Globals::ppg )
      goto LABEL_3;
    if ( a3 )
    {
      v7 = *((_DWORD *)a2 + 5);
      if ( v7 > *((_DWORD *)ARI::Globals::ppg + 5) )
      {
        for ( i = *((_QWORD *)ARI::Globals::ppg + 1); i && v7 > *(_DWORD *)(i + 20); i = *(_QWORD *)(i + 8) )
          v5 = (ARI::ProcessPackageGraphEntry *)i;
        *((_QWORD *)v5 + 1) = a2;
        v4 = v5;
        *((_QWORD *)a2 + 1) = i;
        goto LABEL_4;
      }
      *((_QWORD *)a2 + 1) = ARI::Globals::ppg;
LABEL_3:
      ARI::Globals::ppg = a2;
LABEL_4:
      *a4 = v4;
      return 0LL;
    }
    inserted = ARI::ProcessPackageGraphEntry::Insert_AppendOnRankCollision(a1, a2, a4);
    if ( inserted >= 0 )
      return 0LL;
    v9 = 70LL;
  }
  else
  {
    inserted = -2147024809;
    v9 = 56LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraphentry.cpp",
    (const char *)(unsigned int)inserted);
  return (unsigned int)inserted;
}
