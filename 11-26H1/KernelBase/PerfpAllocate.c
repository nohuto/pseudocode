/*
 * XREFs of PerfpAllocate @ 0x18004DCE0
 * Callers:
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18004AEAC (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall PerfpAllocate(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
