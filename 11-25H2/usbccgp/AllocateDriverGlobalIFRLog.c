/*
 * XREFs of AllocateDriverGlobalIFRLog @ 0x14002CA08
 * Callers:
 *     DriverEntry @ 0x14002F13C (DriverEntry.c)
 * Callees:
 *     RtlStringCchCopyA @ 0x14000E4D0 (RtlStringCchCopyA.c)
 *     __security_check_cookie @ 0x140014EA0 (__security_check_cookie.c)
 */

__int64 AllocateDriverGlobalIFRLog()
{
  size_t v0; // rdx
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v3; // [rsp+30h] [rbp-40h] BYREF
  __int128 v4; // [rsp+40h] [rbp-30h]
  char pszDest[16]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v6; // [rsp+60h] [rbp-10h]

  v6 = 0LL;
  v2[0] = 16LL;
  v2[1] = 0x200000002LL;
  v3 = 0LL;
  v4 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, v2);
  *(_QWORD *)&v4 = 0LL;
  *(_QWORD *)&v3 = 56LL;
  pszDest[0] = 0;
  HIDWORD(v4) = 16;
  BYTE8(v4) = 0;
  v6 = 0x200000002LL;
  *((_QWORD *)&v3 + 1) = 0xC800000200LL;
  RtlStringCchCopyA(pszDest, v0, "DriverGlobal");
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v3, &g_RecorderLog);
  if ( (int)result < 0 )
    g_RecorderLog = 0LL;
  return result;
}
