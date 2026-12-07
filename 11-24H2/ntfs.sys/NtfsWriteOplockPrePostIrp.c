/*
 * XREFs of NtfsWriteOplockPrePostIrp
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext
 *     NtfsPrePostIrpInternal
 */

void __fastcall NtfsWriteOplockPrePostIrp(_DWORD **a1, PIRP a2)
{
  char v4; // di

  if ( (*a1[25] & 8) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    NtfsFreeIoContext((__int64)a1);
  }
  NtfsPrePostIrpInternal((__int64)a1, a2, 1, v4, 1);
}
