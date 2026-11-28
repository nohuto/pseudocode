/*
 * XREFs of BasepAllowProduceDirtyPagesOnCsvFs @ 0x180128688
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool __fastcall BasepAllowProduceDirtyPagesOnCsvFs(__int64 a1)
{
  char v2; // bl
  __int64 v3; // rbp
  __int64 v4; // r8
  _BYTE SystemInformation[8]; // [rsp+20h] [rbp-1F8h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-1F0h]
  _BYTE v8[312]; // [rsp+60h] [rbp-1B8h] BYREF
  unsigned __int64 v9; // [rsp+198h] [rbp-80h]
  unsigned __int64 v10; // [rsp+1A0h] [rbp-78h]

  if ( a1 >= 0x40000000 )
    return 0;
  v2 = 1;
  memset_0(SystemInformation, 0, 0x40uLL);
  if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    v3 = v7;
    memset_0(v8, 0, 0x178uLL);
    if ( NtQuerySystemInformation(SystemPerformanceInformation, v8, 0x178u, 0LL) >= 0 )
    {
      v4 = 0LL;
      if ( v9 < v10 )
        v4 = v10 - v9;
      return v4 > (-(__int64)(unsigned int)v3 & (a1 + v3 + 104857599)) / v3;
    }
  }
  return v2;
}
