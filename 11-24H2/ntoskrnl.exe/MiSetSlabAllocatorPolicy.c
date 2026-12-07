/*
 * XREFs of MiSetSlabAllocatorPolicy
 * Callers:
 *     MiInitSystem
 *     MiMakePartitionActive
 * Callees:
 *     <none>
 */

void __fastcall MiSetSlabAllocatorPolicy(__int64 a1)
{
  if ( dword_140FC6254 != 1
    && (MiFlags & 0x4000) != 0
    && (!*(_DWORD *)(a1 + 17748) || *(_QWORD *)(a1 + 18512) >= 0xED800uLL || dword_140FC6254 == 2) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 4), 8u);
  }
}
