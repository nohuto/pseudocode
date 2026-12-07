/*
 * XREFs of HvlNotifyHpetEnabled
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlNotifyHpetEnabled()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  __int16 v2; // bx
  __int128 v4; // [rsp+20h] [rbp-88h] BYREF
  __int64 v5; // [rsp+30h] [rbp-78h]
  __int64 v6; // [rsp+38h] [rbp-70h]
  _BYTE v7[80]; // [rsp+40h] [rbp-68h] BYREF

  v5 = 0LL;
  LODWORD(v6) = 0;
  v4 = 0LL;
  v0 = HvlpAcquireHypercallPage((__int64)&v4, 1, (__int64)v7, 40LL);
  v1 = v6;
  *(_DWORD *)v0 = 8;
  *((_BYTE *)v0 + 8) = 1;
  v2 = HvcallInitiateHypercall(111LL, v1, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v4);
  return v2 != 0 ? 0xC0000001 : 0;
}
