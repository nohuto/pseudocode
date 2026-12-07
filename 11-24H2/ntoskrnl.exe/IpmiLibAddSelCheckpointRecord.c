/*
 * XREFs of IpmiLibAddSelCheckpointRecord
 * Callers:
 *     WheaSelLogCheckPoint
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelRecord
 */

__int64 __fastcall IpmiLibAddSelCheckpointRecord(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // r8d
  __int16 v5; // r9
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  LOWORD(v8) = 0;
  BYTE2(v8) = 0;
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a3, (unsigned __int16)a2) )
  {
    return 3221225473LL;
  }
  *(_QWORD *)&v7 = 14614528LL;
  HIDWORD(v7) = v4;
  *(_WORD *)((char *)&v7 + 7) = 311;
  BYTE9(v7) = 0;
  WORD5(v7) = v5;
  return IpmiLibAddSelRecord(v3, &v7, (__int64)&v8);
}
