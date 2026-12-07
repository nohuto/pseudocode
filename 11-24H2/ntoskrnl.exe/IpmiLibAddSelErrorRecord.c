/*
 * XREFs of IpmiLibAddSelErrorRecord
 * Callers:
 *     WheaSelLogError
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelRecord
 *     IpmiLibpAddSelRawData
 */

__int64 __fastcall IpmiLibAddSelErrorRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  int v6; // r8d
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  __int16 v11; // [rsp+48h] [rbp+10h] BYREF
  char v12; // [rsp+4Ah] [rbp+12h]

  v11 = 0;
  v12 = 0;
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext) )
  {
    return 3221225473LL;
  }
  *(_QWORD *)&v10 = 13631488LL;
  HIDWORD(v10) = v6;
  *(_WORD *)((char *)&v10 + 7) = 311;
  BYTE9(v10) = 0;
  WORD5(v10) = 10;
  result = IpmiLibAddSelRecord(v5, &v10, (__int64)&v11);
  if ( (int)result >= 0 )
  {
    if ( a4 )
    {
      LOBYTE(v8) = -64;
      return IpmiLibpAddSelRawData(v9, v8, a4, 12LL);
    }
  }
  return result;
}
