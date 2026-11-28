/*
 * XREFs of BasepAllowProduceDirtyPagesOnCsvFs @ 0x180123F40
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x1801138C4 (BasepOpenRestartableFile.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

bool __fastcall BasepAllowProduceDirtyPagesOnCsvFs(__int64 a1)
{
  char v2; // bl
  __int64 v3; // rbp
  __int64 v4; // r8
  _BYTE SystemInformation[8]; // [rsp+20h] [rbp-1D8h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-1D0h]
  _BYTE v8[312]; // [rsp+60h] [rbp-198h] BYREF
  unsigned __int64 v9; // [rsp+198h] [rbp-60h]
  unsigned __int64 v10; // [rsp+1A0h] [rbp-58h]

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
