/*
 * XREFs of HvlNotifyAllProcessorsStarted
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 HvlNotifyAllProcessorsStarted()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  unsigned __int16 v2; // bx
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+38h] [rbp-30h]
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0LL;
  LODWORD(v6) = 0;
  v4 = 0LL;
  v0 = HvlpAcquireHypercallPage((__int64)&v4, 1, (__int64)v7, 8LL);
  v1 = v6;
  *(_DWORD *)v0 = 4;
  v2 = HvcallInitiateHypercall(135LL, v1, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v4);
  return HvlpHvToNtStatus(v2);
}
