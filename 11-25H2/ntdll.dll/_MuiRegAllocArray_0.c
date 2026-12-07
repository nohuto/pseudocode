/*
 * XREFs of _MuiRegAllocArray_0
 * Callers:
 *     RtlpCleanupRegistryKeys
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall MuiRegAllocArray_0(__int64 a1, unsigned int a2)
{
  PVOID result; // rax
  unsigned __int64 v3; // rcx

  result = 0LL;
  v3 = 8LL * a2;
  if ( v3 <= 0xFFFFFFFF )
  {
    if ( (_DWORD)v3 )
    {
      return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v3);
    }
  }
  return result;
}
