/*
 * XREFs of MmSnapTriageDumpInformation
 * Callers:
 *     IopCollectTriageDumpData
 *     IopWriteCapsuleTriageDumpToFirmware
 *     IoWriteCrashDump
 * Callees:
 *     HvlQueryVsmConnection
 *     IoAddTriageDumpDataBlock
 *     MiAddTriageDumpPtes
 */

char __fastcall MmSnapTriageDumpInformation(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  char *v5; // rbx
  __int64 v6; // rdi

  IoAddTriageDumpDataBlock((__int64)&MiState, (PVOID)0xC1C0);
  IoAddTriageDumpDataBlock((__int64)&MiSystemPartition, (PVOID)0x5D40);
  qword_140EF52E8 = 0LL;
  dword_140EF52DC = 0;
  qword_140EF52F8 = 0LL;
  *(_QWORD *)&MiTriageDumpData = qword_140E3A900;
  dword_140EF52C8 = dword_140E302F8;
  dword_140EF52CC = dword_140E302F4;
  dword_140EF52D0 = dword_140E30320;
  dword_140EF52D4 = dword_140E30324;
  qword_140EF52E0 = KeFeatureBits;
  dword_140EF52D8 = dword_140E302D8 + dword_140E302DC + dword_140E302E0;
  LODWORD(qword_140EF52E8) = SharedUserData.TimeZoneId;
  qword_140EF52F0 = MiFlags;
  HvlQueryVsmConnection(&qword_140EF52F8);
  v4 = 4LL;
  do
  {
    MiAddTriageDumpPtes(*a2++);
    --v4;
  }
  while ( v4 );
  v5 = &IopRunTimeContextOffsets;
  v6 = 15LL;
  do
  {
    MiAddTriageDumpPtes(*(_QWORD *)(*(unsigned __int16 *)v5 + a1));
    v5 += 2;
    --v6;
  }
  while ( v6 );
  return IoAddTriageDumpDataBlock((__int64)&MiTriageDumpData, (PVOID)0x40);
}
