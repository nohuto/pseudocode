/*
 * XREFs of IppInterfaceBwQueryParameters
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IppInterfaceBwQueryParameters(__int128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v4; // xmm0
  __int64 v6; // [rsp+20h] [rbp-68h]
  __int64 v7; // [rsp+30h] [rbp-58h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  __int64 v9; // [rsp+50h] [rbp-38h]
  __int128 v10; // [rsp+60h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp-18h]

  v4 = *a1;
  v11 = a2;
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  LODWORD(v7) = 48;
  v10 = v4;
  LODWORD(v6) = 24;
  return NsiGetAllParameters(0LL, a3, 30LL, (__int64)&v10, v6, a4, v7, 0LL, v8, 0LL, v9);
}
