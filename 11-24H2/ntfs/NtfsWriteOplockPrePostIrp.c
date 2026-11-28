/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x140056B60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext @ 0x1400033D0 (NtfsFreeIoContext.c)
 *     NtfsPrePostIrpInternal @ 0x1400087E0 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(_DWORD **Context, __int64 Irp)
{
  char v4; // di

  if ( (*Context[25] & 8) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    NtfsFreeIoContext((__int64)Context);
  }
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, v4, 1);
}
