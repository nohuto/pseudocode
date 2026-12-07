/*
 * XREFs of IsThermStatusSupported
 * Callers:
 *     GetHwDebugRegisters
 *     GetHwDebugRegistersV1
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

bool IsThermStatusSupported()
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  GetCpuIdInfo(1u, &v1);
  return (HIDWORD(v1) & 0x400000) != 0;
}
