/*
 * XREFs of RtlpAllocateEnvBlock
 * Callers:
 *     RtlCreateEnvironmentEx
 *     RtlpInitEnvironmentBlock
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall RtlpAllocateEnvBlock(SIZE_T a1)
{
  if ( a1 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  else
  {
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  }
}
