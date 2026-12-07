/*
 * XREFs of HvlNotifyDebugDeviceAvailable
 * Callers:
 *     PopHiberCheckResume
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 HvlNotifyDebugDeviceAvailable()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  __int16 v2; // bx
  __int128 v4; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v5; // [rsp+30h] [rbp-A8h]
  __int64 v6; // [rsp+38h] [rbp-A0h]
  _BYTE v7[112]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v8; // [rsp+B0h] [rbp-28h] BYREF

  v5 = 0LL;
  LODWORD(v6) = 0;
  v4 = 0LL;
  if ( (HvlpRootFlags & 1) != 0 )
  {
    v0 = HvlpAcquireHypercallPage((__int64)&v4, 1, (__int64)&v8, 8LL);
    v1 = v6;
    *(_DWORD *)v0 = 1;
    v2 = HvcallInitiateHypercall(135LL, v1, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v4);
    if ( v2 )
    {
      return 3221225473LL;
    }
    if ( VslVsmEnabled )
    {
      memset_0(v7, 0, 0x68uLL);
      VslpEnterIumSecureMode(2u, 271, 0, (__int64)v7);
    }
  }
  return 0LL;
}
