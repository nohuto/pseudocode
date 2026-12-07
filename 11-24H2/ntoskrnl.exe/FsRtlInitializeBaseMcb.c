/*
 * XREFs of FsRtlInitializeBaseMcb
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlInitializeBaseMcbEx
 */

void __stdcall FsRtlInitializeBaseMcb(PBASE_MCB Mcb, POOL_TYPE PoolType)
{
  FsRtlInitializeBaseMcbEx(Mcb, PoolType, 1u);
}
