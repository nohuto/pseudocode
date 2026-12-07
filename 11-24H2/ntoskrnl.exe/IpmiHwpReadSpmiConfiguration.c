/*
 * XREFs of IpmiHwpReadSpmiConfiguration
 * Callers:
 *     IpmiHwInitializeContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetSystemFirmwareTable
 *     IpmiHwpParseSpmiTable
 */

__int64 __fastcall IpmiHwpReadSpmiConfiguration(__int64 a1)
{
  PVOID Pool2; // rdi
  __int64 v2; // rcx
  int SystemFirmwareTable; // ebx
  ULONG NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF
  int NumberOfBytes_4; // [rsp+44h] [rbp+Ch]

  NumberOfBytes_4 = HIDWORD(a1);
  Pool2 = 0LL;
  NumberOfBytes = 0;
  SystemFirmwareTable = ExGetSystemFirmwareTable(0x41435049u, 0x494D5053u, 0LL, 0, &NumberOfBytes);
  if ( SystemFirmwareTable == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'IMPI');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    SystemFirmwareTable = ExGetSystemFirmwareTable(0x41435049u, 0x494D5053u, Pool2, NumberOfBytes, &NumberOfBytes);
  }
  if ( SystemFirmwareTable >= 0 )
  {
    SystemFirmwareTable = IpmiHwpParseSpmiTable(v2, (__int64)Pool2);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'IMPI');
  }
  return (unsigned int)SystemFirmwareTable;
}
