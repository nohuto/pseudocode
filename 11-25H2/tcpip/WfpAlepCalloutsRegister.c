/*
 * XREFs of WfpAlepCalloutsRegister @ 0x14016A7C4
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAlepCalloutsUnregister @ 0x14016A8B4 (WfpAlepCalloutsUnregister.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 WfpAlepCalloutsRegister()
{
  __int64 v0; // rbx
  __int64 v1; // rsi
  unsigned __int64 v2; // rdi
  __int128 v3; // xmm0
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+34h] [rbp-34h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h]

  v0 = 0LL;
  v8 = 0uLL;
  v1 = 0LL;
  v2 = 0LL;
  v10 = 0;
  v13 = 0LL;
  while ( v2 < 80 )
  {
    v3 = (__int128)*(&callouts)[v2];
    v11 = (__int64)*(&callouts + v2 + 1);
    v12 = (__int64)*(&callouts + v2 + 2);
    v9 = *((_DWORD *)&callouts + 2 * v2 + 6);
    v8 = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0(&v8, 0LL);
    if ( v4 < 0 )
    {
      v6 = WfpReportSysErrorAsNtStatus(v5, (int)"FwpsCalloutRegisterWithoutDevice0", v4);
      if ( v6 )
      {
        WfpAlepCalloutsUnregister(v1);
        WfpReportError(v6, (int)"WfpAlepCalloutsRegister");
      }
      return v6;
    }
    ++v1;
    v2 += 4LL;
  }
  return v0;
}
