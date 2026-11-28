/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x18018FFF0
 * Callers:
 *     BaseSetDnsName @ 0x180191EC0 (BaseSetDnsName.c)
 * Callees:
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     RtlStringCchCopyW @ 0x1800C1530 (RtlStringCchCopyW.c)
 *     RtlStringCchCopyNW @ 0x1800FAC78 (RtlStringCchCopyNW.c)
 *     RtlStringCchLengthW @ 0x180190108 (RtlStringCchLengthW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  NTSTATUS v5; // eax
  unsigned __int64 v6; // rdx
  DWORD v7; // ebx
  BOOL result; // eax
  unsigned __int64 v9; // [rsp+50h] [rbp-68h] BYREF
  WCHAR SrcStr[16]; // [rsp+58h] [rbp-60h] BYREF
  WCHAR DestStr[16]; // [rsp+78h] [rbp-40h] BYREF

  v9 = 0LL;
  v5 = RtlStringCchCopyNW(SrcStr, 0x10uLL, Hostname, 0xFuLL);
  if ( v5 < 0
    || (v5 = RtlStringCchLengthW(SrcStr, 16LL, &v9), v5 < 0)
    || LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL)
    && (v5 = RtlStringCchCopyW(SrcStr, 0x10uLL, DestStr), v5 < 0) )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  else
  {
    v6 = *nSize;
    v7 = v9;
    if ( v6 < v9 )
    {
      BaseSetLastNTError(-2147483643);
      result = 0;
    }
    else
    {
      RtlStringCchCopyW(ComputerName, v6, SrcStr);
      result = 1;
    }
    *nSize = v7;
  }
  return result;
}
