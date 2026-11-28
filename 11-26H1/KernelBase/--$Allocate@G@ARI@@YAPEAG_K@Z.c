/*
 * XREFs of ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x1800A05FC
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000A798 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A0064 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800A02B0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1801521C0 (-SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<unsigned short>(unsigned __int64 a1)
{
  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * a1);
  else
    return 0LL;
}
