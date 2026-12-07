/*
 * XREFs of RtlpMuiRegCreateRegistryInfo
 * Callers:
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 * Callees:
 *     RtlAllocateHeap
 */

_DWORD *RtlpMuiRegCreateRegistryInfo()
{
  _DWORD *result; // rax

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA8uLL);
  if ( result )
  {
    *result |= 0x400u;
  }
  return result;
}
