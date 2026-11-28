/*
 * XREFs of ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x18009FF60
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A0064 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::AddPackageNameAlias(
        ARI::ProcessPackageGraphEntry *this,
        unsigned __int16 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 0LL;
  if ( !*a2 )
    return 0LL;
  v6 = a2;
  v2 = ARI::ProcessPackageGraphEntry::AddPackageNameAliases(this, 1u, (const unsigned __int16 **)&v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A7,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
    (const char *)(unsigned int)v2);
  return v3;
}
