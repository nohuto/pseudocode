/*
 * XREFs of HvlEnterSleepState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     VslTerminateSecureServices
 */

__int64 __fastcall HvlEnterSleepState(unsigned int a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int16 v4; // bx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF

  v7 = 0LL;
  LODWORD(v8) = 0;
  v6 = 0LL;
  if ( a1 >= 4 )
  {
    VslTerminateSecureServices();
  }
  v2 = HvlpAcquireHypercallPage((__int64)&v6, 1, (__int64)v9, 8LL);
  v3 = v8;
  *(_DWORD *)v2 = a1;
  v4 = HvcallInitiateHypercall(132LL, v3, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v6);
  return v4 != 0 ? 0xC0000001 : 0;
}
