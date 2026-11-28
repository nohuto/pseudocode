/*
 * XREFs of SyspartGetSystemPartition @ 0x18035E1A4
 * Callers:
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180333370 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 * Callees:
 *     SiGetSystemDeviceName @ 0x18035DF80 (SiGetSystemDeviceName.c)
 *     SiQuerySystemInformationString @ 0x18035E098 (SiQuerySystemInformationString.c)
 *     SiLogMessage @ 0x18035F0EC (SiLogMessage.c)
 */

__int64 __fastcall SyspartGetSystemPartition(void *a1, unsigned int a2, unsigned int *a3)
{
  int SystemInformationString; // eax
  int SystemDeviceName; // ebx
  __int64 v8; // rcx

  SystemInformationString = SiQuerySystemInformationString((__int64)a1, a1, a2, a3);
  SystemDeviceName = SystemInformationString;
  if ( SystemInformationString >= 0
    || SystemInformationString != -1073741789
    && (SiLogMessage(
          3LL,
          L"System Partition Query failed. Will attempt Direct path. Status: %x",
          (unsigned int)SystemInformationString),
        SystemDeviceName = SiGetSystemDeviceName(v8, a1, a2, a3),
        SystemDeviceName >= 0) )
  {
    SiLogMessage(2LL, L"System Partition Path: %ws", a1);
  }
  return (unsigned int)SystemDeviceName;
}
