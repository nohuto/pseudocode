/*
 * XREFs of BgpFwInitializeReservePool
 * Callers:
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryInitialize
 *     BgpFwReservePoolSwap
 * Callees:
 *     RtlClearAllBits
 */

void __fastcall BgpFwInitializeReservePool(__int64 a1, unsigned int a2, unsigned int *a3)
{
  HintIndex = 0;
  qword_140E62408 = a1;
  dword_140E3EEB8 = a2;
  BitMapHeader.SizeOfBitMap = a2;
  BitMapHeader.Buffer = a3;
  if ( a3 )
  {
    RtlClearAllBits(&BitMapHeader);
  }
}
