/*
 * XREFs of IsTargettedCpuForQosExperiment_AMD
 * Callers:
 *     GetCppcRequestMsrPerfControlHandler
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

bool IsTargettedCpuForQosExperiment_AMD()
{
  unsigned int v0; // eax
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  GetCpuIdInfo(1u, &v2);
  v0 = ((unsigned int)v2 >> 8) & 0xF;
  if ( v0 == 15 )
  {
    v0 = (unsigned __int8)((unsigned int)v2 >> 20) + 15;
  }
  return v0 >= 0x1A;
}
