/*
 * XREFs of SiGetSystemPartition
 * Callers:
 *     <none>
 * Callees:
 *     SiGetBootDeviceName
 *     SiGetFirmwareSystemPartition
 */

__int64 __fastcall SiGetSystemPartition(unsigned int a1, wchar_t **a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r9

  result = SiGetBootDeviceName(1, L"WindowsSysPartDevice", 0LL, 0LL, 0, a2);
  if ( (int)result < 0 )
  {
    return SiGetFirmwareSystemPartition(a1, a2, v5, v6);
  }
  return result;
}
