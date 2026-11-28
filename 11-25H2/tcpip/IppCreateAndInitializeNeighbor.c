/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1400D3E64
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14000E304 (IppCreateNeighbor.c)
 */

_QWORD **__fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  _QWORD **result; // rax

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
    return 0LL;
  result = (_QWORD **)IppCreateNeighbor(a1);
  if ( result )
    return IppInitializeNeighbor(result, a2, a3, a4);
  return result;
}
