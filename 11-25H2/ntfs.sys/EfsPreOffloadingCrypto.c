/*
 * XREFs of EfsPreOffloadingCrypto
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfsPreOffloadingCrypto(LONGLONG *a1, __int64 a2, ULONG_PTR a3, _IRP *a4)
{
  NTSTATUS result; // eax

  result = IoSetFsTrackOffsetState(a4, *(PIO_IRP_EXT_TRACK_OFFSET_HEADER *)(a3 + 8), *a1);
  if ( result < 0 )
  {
    KeBugCheckEx(0x1D7u, 1uLL, result, (ULONG_PTR)a4, a3);
  }
  return result;
}
