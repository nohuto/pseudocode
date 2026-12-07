/*
 * XREFs of NtfsTelemetryFillVcbMountGuid
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 */

void __fastcall NtfsTelemetryFillVcbMountGuid(UUID *a1)
{
  UUID v2; // xmm0
  UUID v3; // xmm0
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  if ( (a1[559].Data4[1] & 0x80u) == 0 )
  {
    Uuid = 0LL;
    if ( ExUuidCreate(&Uuid) < 0 )
    {
      v2 = a1[489];
      Uuid = v2;
      Uuid.Data1 = a1[533].Data1 ^ _mm_cvtsi128_si32((__m128i)v2);
      Uuid.Data2 = a1[533].Data2 ^ v2.Data2;
    }
    v3 = Uuid;
    a1[559].Data4[1] |= 0x80u;
    a1[532] = v3;
  }
}
