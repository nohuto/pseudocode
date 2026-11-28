/*
 * XREFs of ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z @ 0x180113150
 * Callers:
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::ProcessPackageGraphEntry::SetAlternatePathForLoaderIsFirstPackageFamily(
        ARI::ProcessPackageGraphEntry *this)
{
  __int64 v1; // rax
  char v2; // al
  _WORD *v3; // rax
  bool v4; // zf

  v1 = *((_QWORD *)this + 8);
  if ( !v1 || (v3 = (_WORD *)(v1 + 16)) == 0LL || (v4 = *v3 == 0, v2 = 1, v4) )
    v2 = 0;
  *((_BYTE *)this + 72) = v2;
}
