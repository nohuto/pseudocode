/*
 * XREFs of SiGetSystemPartition @ 0x18034BAF0
 * Callers:
 *     SiGetSystemDeviceName @ 0x18034BA24 (SiGetSystemDeviceName.c)
 * Callees:
 *     SiGetFirmwareSystemPartition @ 0x18034B8B4 (SiGetFirmwareSystemPartition.c)
 *     SiGetBootDeviceName @ 0x18034BCA4 (SiGetBootDeviceName.c)
 */

__int64 __fastcall SiGetSystemPartition(int a1, PCWSTR *a2)
{
  __int64 result; // rax

  result = SiGetBootDeviceName(a1, (unsigned int)L"WindowsSysPartDevice", 0, 0, 0, (__int64)a2);
  if ( (int)result < 0 )
    return SiGetFirmwareSystemPartition(a1, a2);
  return result;
}
