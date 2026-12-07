/*
 * XREFs of Register_UnmapSecureMmio
 * Callers:
 *     Controller_WdfEvtDeviceReleaseHardware
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 */

__int64 __fastcall Register_UnmapSecureMmio(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  GUID v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v6 = 0LL;
  v5 = 0LL;
  v3 = *(_QWORD *)(v2 + 112);
  *((_QWORD *)&v6 + 1) = *(_QWORD *)(a1 + 128);
  LODWORD(v7) = 9;
  return SecureChannel_SendRequestSynchronously(v3, &v5, 40, 0LL, 0);
}
