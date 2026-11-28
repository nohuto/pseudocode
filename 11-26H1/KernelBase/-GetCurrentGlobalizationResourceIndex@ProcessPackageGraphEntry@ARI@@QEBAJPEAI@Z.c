/*
 * XREFs of ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180106788
 * Callers:
 *     GetCurrentPackageGlobalizationContext @ 0x1801066D0 (GetCurrentPackageGlobalizationContext.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z @ 0x180106824 (-GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::GetCurrentGlobalizationResourceIndex(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int *a2)
{
  ReservedForLocalUse *v2; // rdi
  __int64 i; // rbx
  const struct ARI::DependencyMiniRepository::_APPLICATION *Node; // rax
  unsigned __int16 *v6; // rdx

  v2 = ARI::Globals::ppgStatic;
  if ( *((_DWORD *)ARI::Globals::ppgStatic + 32) != -1 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)v2 + 42); i = (unsigned int)(i + 1) )
    {
      Node = ARI::DependencyMiniRepository::_APPLICATIONS::GetNode(
               *((ARI::DependencyMiniRepository::_APPLICATIONS **)v2 + 14),
               *((_DWORD *)v2 + 32));
      if ( *(_QWORD *)(*((_QWORD *)v2 + 22) + 8 * i) == -20LL
        || (v6 = (unsigned __int16 *)((char *)Node + *((unsigned __int16 *)Node + 5) + 36)) == 0LL )
      {
        SetLastError_0(0x57u);
      }
      else if ( (unsigned int)CompareStringOrdinalNullTerminated(
                                (unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v2 + 22) + 8 * i) + 20LL),
                                v6,
                                1) == 2 )
      {
        *a2 = i;
        return 0LL;
      }
    }
  }
  return 1168LL;
}
