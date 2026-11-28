/*
 * XREFs of ?GetPackageOrigin2@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ @ 0x18014F30C
 * Callers:
 *     GetPackageProperty @ 0x18014F7D0 (GetPackageProperty.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014F4C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPackageOrigin2(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *this)
{
  int v2; // ecx
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetImpl'::`2'::impl);
  v2 = *((_DWORD *)this + 3) & 0x3F80;
  switch ( v2 )
  {
    case 128:
      return 1LL;
    case 256:
      return 2LL;
    case 512:
      return 3LL;
    case 1024:
      return 4LL;
    case 2048:
      return 5LL;
    case 4096:
      return 6LL;
  }
  result = 7LL;
  if ( v2 != 0x2000 )
    return 0LL;
  return result;
}
