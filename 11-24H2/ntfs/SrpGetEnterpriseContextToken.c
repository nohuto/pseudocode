/*
 * XREFs of SrpGetEnterpriseContextToken @ 0x14003327C
 * Callers:
 *     EEL_GetProcessInfo @ 0x14026B6C0 (EEL_GetProcessInfo.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1400334D4 (GetEnterpriseContext.c)
 */

__int64 __fastcall SrpGetEnterpriseContextToken(__int64 a1)
{
  __int64 v1; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+38h] [rbp-10h]

  v4 = 0LL;
  v1 = -6LL;
  v3 = 0LL;
  if ( a1 )
    v1 = a1;
  v5 = v1;
  return GetEnterpriseContext(&v3);
}
