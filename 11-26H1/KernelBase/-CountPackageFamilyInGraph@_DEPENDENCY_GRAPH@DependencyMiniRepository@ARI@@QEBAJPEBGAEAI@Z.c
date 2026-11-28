/*
 * XREFs of ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180049034
 * Callers:
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1801091D0 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x18000B4D0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180049130 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraph(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int i; // ebx
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  const WCHAR *FullName; // rax
  unsigned int v9; // eax
  int v10; // edi
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-D8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+30h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  *a3 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 3) )
      return 0LL;
    memset_0(packageFamilyName, 0, 0x82uLL);
    packageFamilyNameLength[0] = 65;
    Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(this, i);
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)Node + 8));
    v9 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
           FullName,
           packageFamilyNameLength,
           packageFamilyName);
    if ( v9 )
      break;
    if ( a2 )
    {
      v10 = *a3;
      if ( (unsigned int)CompareStringOrdinalNullTerminated(packageFamilyName, a2, 1) == 2 )
      {
        *a3 = v10 + 1;
        continue;
      }
    }
    else
    {
      SetLastError_0(0x57u);
      v10 = *a3;
    }
    if ( v10 )
      return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x59C,
           (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
           (const char *)v9);
}
