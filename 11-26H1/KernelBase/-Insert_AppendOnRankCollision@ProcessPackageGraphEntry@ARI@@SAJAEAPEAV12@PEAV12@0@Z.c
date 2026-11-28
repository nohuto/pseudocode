/*
 * XREFs of ?Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z @ 0x180159BB0
 * Callers:
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z @ 0x18010CD54 (-Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Insert_AppendOnRankCollision(
        struct ARI::ProcessPackageGraphEntry **a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        struct ARI::ProcessPackageGraphEntry **a3)
{
  struct ARI::ProcessPackageGraphEntry *v3; // rcx
  int v4; // r9d
  __int64 i; // rax

  v3 = ARI::Globals::ppg;
  v4 = *((_DWORD *)a2 + 5);
  if ( v4 >= *((_DWORD *)ARI::Globals::ppg + 5) )
  {
    for ( i = *((_QWORD *)ARI::Globals::ppg + 1); i && v4 >= *(_DWORD *)(i + 20); i = *(_QWORD *)(i + 8) )
      v3 = (struct ARI::ProcessPackageGraphEntry *)i;
    *((_QWORD *)v3 + 1) = a2;
    *((_QWORD *)a2 + 1) = i;
    *a3 = v3;
  }
  else
  {
    *((_QWORD *)a2 + 1) = ARI::Globals::ppg;
    ARI::Globals::ppg = a2;
    *a3 = 0LL;
  }
  return 0LL;
}
