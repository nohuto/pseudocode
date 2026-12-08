/*
 * XREFs of FsRtlInitializeLargeMcbs
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideList
 */

void FsRtlInitializeLargeMcbs()
{
  ExInitializePagedLookasideList(&FsRtlFirstPagedMappingLookasideList, 0LL, 0LL, 0, 0x78uLL, 'miSF', 4u);
  ExInitializeNPagedLookasideListInternal(&FsRtlFirstNonPagedMappingLookasideList, 0LL, 0LL, 512, 120, 1835619142, 4, 0);
  ExInitializeNPagedLookasideListInternal(&FsRtlFastMutexLookasideList, 0LL, 0LL, 512, 56, 1835422534, 32, 0);
}
