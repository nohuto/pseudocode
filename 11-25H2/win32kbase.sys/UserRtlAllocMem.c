/*
 * XREFs of UserRtlAllocMem
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall UserRtlAllocMem(SIZE_T a1)
{
  return Win32AllocPoolZInitImpl(256LL, a1, 1953657685LL);
}
