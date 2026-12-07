/*
 * XREFs of IppIsSystemIpv6OnlyCapableRfc8925
 * Callers:
 *     IpGetAllGlobalParameters
 * Callees:
 *     <none>
 */

bool IppIsSystemIpv6OnlyCapableRfc8925()
{
  bool v0; // bl
  PVOID v1; // rcx
  __int64 v3; // [rsp+20h] [rbp-20h]
  unsigned int v4; // [rsp+50h] [rbp+10h] BYREF
  __int64 v5; // [rsp+58h] [rbp+18h] BYREF
  PVOID P; // [rsp+60h] [rbp+20h] BYREF

  v5 = 0LL;
  P = 0LL;
  v4 = 0;
  v0 = 0;
  if ( (int)NetioOpenKey(
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\IPxlatCfgSvc",
              0x80000000LL,
              (__int64)&v5) < 0
    || (LODWORD(v3) = 1735290953,
        (int)NetioQueryValueKey(v5, (__int64)L"PermitNonCellularCLAT", 4LL, 64LL, v3, (__int64)&P, (__int64)&v4) < 0)
    || v4 < 4 )
  {
    v1 = P;
  }
  else
  {
    v1 = P;
    v0 = *(_DWORD *)P != 0;
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  if ( v5 )
  {
    NetioCloseKey((__int64)&v5);
  }
  return v0;
}
