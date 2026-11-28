/*
 * XREFs of ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x1800FA504
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(unsigned __int64 a1)
{
  if ( is_mul_ok(a1, 8uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * a1);
  else
    return 0LL;
}
