/*
 * XREFs of SiGetSystemPartition @ 0x18035E04C
 * Callers:
 *     SiGetSystemDeviceName @ 0x18035DF80 (SiGetSystemDeviceName.c)
 * Callees:
 *     SiGetFirmwareSystemPartition @ 0x18035DDE0 (SiGetFirmwareSystemPartition.c)
 *     SiGetBootDeviceName @ 0x18035E238 (SiGetBootDeviceName.c)
 */

__int64 __fastcall SiGetSystemPartition(int a1, PCWSTR *a2)
{
  __int64 result; // rax

  result = SiGetBootDeviceName(a1, (unsigned int)L"WindowsSysPartDevice", 0, 0, 0, (__int64)a2);
  if ( (int)result < 0 )
    return SiGetFirmwareSystemPartition(a1, a2);
  return result;
}
