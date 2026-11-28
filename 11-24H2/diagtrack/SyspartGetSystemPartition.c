/*
 * XREFs of SyspartGetSystemPartition @ 0x18034D324
 * Callers:
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18031B228 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 * Callees:
 *     SiGetSystemDeviceName @ 0x18034D104 (SiGetSystemDeviceName.c)
 *     SiQuerySystemInformationString @ 0x18034D21C (SiQuerySystemInformationString.c)
 */

__int64 __fastcall SyspartGetSystemPartition(void *a1, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax

  result = SiQuerySystemInformationString((__int64)a1, a1, a2, a3);
  if ( (int)(result + 0x80000000) >= 0 && (_DWORD)result != -1073741789 )
    return SiGetSystemDeviceName(0x80000000LL, a1, a2, a3);
  return result;
}
