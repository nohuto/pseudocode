/*
 * XREFs of HvlpApplyIoCachePolicy
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlpApplyIoCachePolicy()
{
  __int64 result; // rax
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int16 v3; // bx
  __int128 v4; // [rsp+20h] [rbp-88h] BYREF
  __int64 v5; // [rsp+30h] [rbp-78h]
  __int64 v6; // [rsp+38h] [rbp-70h]
  _BYTE v7[80]; // [rsp+40h] [rbp-68h] BYREF

  result = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  LODWORD(v6) = 0;
  if ( HvlDefaultIoCacheBitmap )
  {
    v1 = HvlpAcquireHypercallPage((__int64)&v4, 1, (__int64)v7, 40LL);
    v2 = v6;
    *(_DWORD *)v1 = 49;
    v1[1] = HvlDefaultIoCacheBitmap;
    v3 = HvcallInitiateHypercall(111LL, v2, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v4);
    return v3 != 0 ? 0xC0000001 : 0;
  }
  return result;
}
