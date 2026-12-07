/*
 * XREFs of MiReleaseWsSwapReservationPfn
 * Callers:
 *     MiAllocateWsle
 *     MiInPageSingleKernelStack
 *     MiProcessWsInSwapFault
 * Callees:
 *     MiSetPfnModified
 */

__int64 __fastcall MiReleaseWsSwapReservationPfn(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( *(__int64 *)(a1 + 40) >= 0 && (*(_QWORD *)(a1 + 16) & 6) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 34) & 8) == 0 )
    {
      v1 = *(_QWORD *)(a1 + 16);
      if ( (v1 & 4) != 0 )
      {
        *(_QWORD *)(a1 + 16) &= ~4uLL;
      }
      else
      {
        v1 &= -(__int64)((v1 & 2) != 0);
      }
      *(_QWORD *)(a1 + 16) &= ~2uLL;
    }
    MiSetPfnModified(a1, 1);
  }
  return v1;
}
