/*
 * XREFs of IpmiHwInitializeContext
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiHwKcsInit
 *     IpmiHwpReadSpmiConfiguration
 *     IpmiLibpParseDeviceInfo
 *     IpmiLibReadSmbiosRecord38
 */

__int64 IpmiHwInitializeContext()
{
  __int64 v0; // rcx
  __int128 *v1; // r8
  __int64 result; // rax
  __int64 v3; // rcx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int16 v5; // [rsp+30h] [rbp-18h]

  if ( IpmiHwContextInitialized((__int64)&WheaIpmiContext) )
  {
    return 0LL;
  }
  if ( v1 )
  {
    WheaIpmiContext = *v1;
    *(_OWORD *)&stru_140EFA310.LowPart = v1[1];
LABEL_8:
    dword_140EFA354 = 7;
    dword_140EFA344 = 5000000;
    dword_140EFA350 = 5000000;
    dword_140EFA34C = 1000;
    dword_140EFA348 = 30;
    dword_140EFA340 = 2000000;
    goto LABEL_9;
  }
  if ( (int)IpmiHwpReadSpmiConfiguration(v0) >= 0 )
  {
    goto LABEL_8;
  }
  v4 = 0LL;
  v5 = 0;
  if ( (int)IpmiLibReadSmbiosRecord38((__int64)&v4) >= 0 && (int)IpmiLibpParseDeviceInfo(v3, (__int64)&v4) >= 0 )
  {
    goto LABEL_8;
  }
LABEL_9:
  if ( DWORD1(WheaIpmiContext) != 1 || IpmiHwContextInitialized((__int64)&WheaIpmiContext) && !unk_140EFA318 )
  {
    return 3221225659LL;
  }
  result = IpmiHwKcsInit();
  if ( (int)result >= 0 )
  {
    byte_140EFA358 = 1;
  }
  return result;
}
