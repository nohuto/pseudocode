/*
 * XREFs of NtfsRepairIsTopLevelRequest @ 0x140042E10
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPostRepairRequest @ 0x14004F724 (NtfsPostRepairRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairIsTopLevelRequest(__int64 a1)
{
  char v2; // di
  PIRP TopLevelIrp; // rsi

  v2 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( a1 == *(_QWORD *)(a1 + 136)
    && *(_BYTE *)IoGetTopLevelIrp()
    && (!*((_BYTE *)TopLevelIrp + 1)
     || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0) )
  {
    return 1;
  }
  return v2;
}
