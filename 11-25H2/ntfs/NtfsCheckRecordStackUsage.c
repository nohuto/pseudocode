/*
 * XREFs of NtfsCheckRecordStackUsage @ 0x14026CB6C
 * Callers:
 *     NtfsExtendBitmap @ 0x1400C2E14 (NtfsExtendBitmap.c)
 *     NtfsExtendDataStream @ 0x14020C074 (NtfsExtendDataStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     LfsQueryLogFileInformation @ 0x14024CA84 (LfsQueryLogFileInformation.c)
 */

void __fastcall NtfsCheckRecordStackUsage(__int64 a1)
{
  char v2; // al
  unsigned __int64 LowLimit; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v5[10]; // [rsp+40h] [rbp-9h] BYREF

  HighLimit = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&v5[-1] - LowLimit < 0xF00 )
  {
    LODWORD(LowLimit) = 80;
    memset(v5, 0, sizeof(v5));
    LfsQueryLogFileInformation(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), (__int64)v5, &LowLimit);
    if ( (_DWORD)LowLimit )
    {
      if ( (__int64)(v5[1] - v5[2]) <= 0 || v5[1] - v5[2] < v5[0] >> 2 )
      {
        v2 = NtfsStatusDebugFlags;
        *(_DWORD *)(a1 + 384) = 7;
        if ( v2 )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x439D0u);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 276944LL);
      }
    }
  }
}
