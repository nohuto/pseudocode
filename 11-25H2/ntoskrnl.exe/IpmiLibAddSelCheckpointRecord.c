/*
 * XREFs of IpmiLibAddSelCheckpointRecord
 * Callers:
 *     WheaSelLogCheckPoint
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelRecord
 */

__int64 __fastcall IpmiLibAddSelCheckpointRecord(__int64 a1)
{
  __int64 v1; // rcx
  int v2; // r8d
  __int16 v3; // r9
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  LOWORD(v6) = 0;
  BYTE2(v6) = 0;
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext) )
  {
    return 3221225473LL;
  }
  *(_QWORD *)&v5 = 14614528LL;
  HIDWORD(v5) = v2;
  *(_WORD *)((char *)&v5 + 7) = 311;
  BYTE9(v5) = 0;
  WORD5(v5) = v3;
  return IpmiLibAddSelRecord(v1, &v5, (__int64)&v6);
}
