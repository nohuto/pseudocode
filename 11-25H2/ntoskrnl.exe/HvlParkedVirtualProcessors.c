/*
 * XREFs of HvlParkedVirtualProcessors
 * Callers:
 *     PpmParkReportMask
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 HvlParkedVirtualProcessors()
{
  int v0; // eax
  _QWORD *v2; // rax
  int v3; // eax
  _QWORD *v4; // rax
  __int128 v5; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v6; // [rsp+48h] [rbp-B8h]
  __int64 v7; // [rsp+50h] [rbp-B0h]
  __int64 v8[20]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0LL;
  LODWORD(v7) = 0;
  v5 = 0LL;
  memset_0(v8, 0, sizeof(v8));
  if ( (HvlEnlightenments & 0x80u) == 0 || (unsigned __int64)((HvlpFlags >> 8) & 0xF) + 3 >= 0xE )
  {
    v2 = HvlpAcquireHypercallPage((__int64)&v5, 1, (__int64)v8, 80LL);
    v3 = HvlpAffinityToHvProcessorSet((__int64)&PpmPerfCoreParkingMask, v2, (v5 & 2) != 0 ? 64 : 4080);
    if ( v3 == -1 )
    {
      HvlpReleaseHypercallPage((unsigned int *)&v5);
      v4 = HvlpAcquireHypercallPage((__int64)&v5, 1, 0LL, 0LL);
      v3 = HvlpAffinityToHvProcessorSet((__int64)&PpmPerfCoreParkingMask, v4, 0xFF0u);
    }
    HvcallInitiateHypercall(((v3 + 7) << 14) & 0x3FE0000 | 9u, v7, 0LL);
    return HvlpReleaseHypercallPage((unsigned int *)&v5);
  }
  else
  {
    v0 = HvlpAffinityToHvProcessorSet((__int64)&PpmPerfCoreParkingMask, v8, 0x60u);
    return HvcallFastExtended(((v0 + 7) << 14) & 0x3FE0000 | 0x10009u, v8, v0 + 16, 0LL, 0);
  }
}
