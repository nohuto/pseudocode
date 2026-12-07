/*
 * XREFs of NvmeAdapterStopAdapter
 * Callers:
 *     NvmeAdapterStop
 * Callees:
 *     NvmeAdapterAcquireInterruptLock
 *     NvmeAdapterReleaseInterruptLock
 *     NvmeCallMiniportAdapterControl
 *     NvmeIsAdapterControlSupported
 */

__int64 __fastcall NvmeAdapterStopAdapter(__int64 a1)
{
  KIRQL v3; // bl
  int v4; // esi

  if ( (*(_BYTE *)(a1 + 144) & 2) == 0 )
  {
    return 0LL;
  }
  v3 = NvmeAdapterAcquireInterruptLock(a1);
  v4 = NvmeCallMiniportAdapterControl(a1 + 168, 1LL, 0LL);
  NvmeAdapterReleaseInterruptLock(a1, v3);
  if ( NvmeIsAdapterControlSupported(a1 + 168, 3) )
  {
    NvmeCallMiniportAdapterControl(a1 + 168, 3LL, 0LL);
  }
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 144) &= ~2uLL;
  }
  return (unsigned int)v4;
}
