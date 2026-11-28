/*
 * XREFs of AllocateGlobalRecorderLog @ 0x180038780
 * Callers:
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 * Callees:
 *     RtlStringCchCopyA @ 0x18001F440 (RtlStringCchCopyA.c)
 *     TraceLoggingWppRecorderFailed @ 0x18001FDFC (TraceLoggingWppRecorderFailed.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void AllocateGlobalRecorderLog()
{
  size_t v0; // rdx
  _QWORD v1[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v2; // [rsp+30h] [rbp-40h] BYREF
  __int128 v3; // [rsp+40h] [rbp-30h]
  char pszDest[16]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v5; // [rsp+60h] [rbp-10h]

  v5 = 0LL;
  v1[0] = 16LL;
  v1[1] = 0x200000002LL;
  v2 = 0LL;
  v3 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, v1);
  *(_QWORD *)&v3 = 0LL;
  *(_QWORD *)&v2 = 56LL;
  pszDest[0] = 0;
  HIDWORD(v3) = 16;
  BYTE8(v3) = 0;
  *((_QWORD *)&v2 + 1) = 0xC800000200LL;
  v5 = 0x200000001LL;
  RtlStringCchCopyA(pszDest, v0, "DriverGlobal");
  if ( (int)imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v2, &g_RecorderLog) < 0 )
  {
    TraceLoggingWppRecorderFailed();
    g_RecorderLog = 0LL;
  }
}
