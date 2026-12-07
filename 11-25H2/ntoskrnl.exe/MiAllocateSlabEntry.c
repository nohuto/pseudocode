/*
 * XREFs of MiAllocateSlabEntry
 * Callers:
 *     MiCreateBootSlabEntries
 *     MiCreateSlabEntry
 * Callees:
 *     KcsanMarkAddressIgnored
 *     MiAllocatePool
 */

__int64 __fastcall MiAllocateSlabEntry(__int64 a1)
{
  unsigned __int64 v2; // rbp
  __int64 result; // rax
  __int64 v4; // rbx

  v2 = LODWORD(MiPageSizes[(*(_DWORD *)(a1 + 136) >> 4) & 3]);
  result = MiAllocatePool(0x40uLL, (v2 >> 3) + 96);
  v4 = result;
  if ( result )
  {
    *(_QWORD *)(result + 56) = a1;
    *(_QWORD *)(result + 72) = result + 96;
    *(_DWORD *)(result + 64) = v2;
    KcsanMarkAddressIgnored(result + 96, v2 >> 3);
    return v4;
  }
  return result;
}
