/*
 * XREFs of MiAllocateSlabEntry
 * Callers:
 *     MiCreateBootSlabEntries
 *     MiCreateSlabEntry
 * Callees:
 *     KcsanMarkAddressIgnored
 *     MiAllocatePool
 */

_QWORD *__fastcall MiAllocateSlabEntry(__int64 a1)
{
  unsigned __int64 v2; // rbp
  _QWORD *result; // rax
  _QWORD *v4; // rbx

  v2 = LODWORD(MiPageSizes[(*(_DWORD *)(a1 + 136) >> 4) & 3]);
  result = MiAllocatePool(0x40uLL, (v2 >> 3) + 96, 1699965261);
  v4 = result;
  if ( result )
  {
    result[7] = a1;
    result[9] = result + 12;
    *((_DWORD *)result + 16) = v2;
    KcsanMarkAddressIgnored((ULONG_PTR)(result + 12), v2 >> 3);
    return v4;
  }
  return result;
}
