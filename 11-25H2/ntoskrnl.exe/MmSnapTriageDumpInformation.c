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
  qword_140EF5308 = 0LL;
  dword_140EF52FC = 0;
  qword_140EF5318 = 0LL;
  *(_QWORD *)&MiTriageDumpData = qword_140E3AA00;
  dword_140EF52E8 = dword_140E303F8;
  dword_140EF52EC = dword_140E303F4;
  dword_140EF52F0 = dword_140E30420;
  dword_140EF52F4 = dword_140E30424;
  qword_140EF5300 = KeFeatureBits;
  dword_140EF52F8 = dword_140E303D8 + dword_140E303DC + dword_140E303E0;
  LODWORD(qword_140EF5308) = SharedUserData.TimeZoneId;
  qword_140EF5310 = MiFlags;
  HvlQueryVsmConnection(&qword_140EF5318);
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
