/*
 * XREFs of IppIsSystemIpv6OnlyCapableRfc8925 @ 0x140175F58
 * Callers:
 *     IpGetAllGlobalParameters @ 0x140175470 (IpGetAllGlobalParameters.c)
 * Callees:
 *     <none>
 */

char IppIsSystemIpv6OnlyCapableRfc8925()
{
  __int64 v1; // [rsp+58h] [rbp+18h] BYREF
  PVOID P; // [rsp+60h] [rbp+20h]

  v1 = 0LL;
  P = 0LL;
  if ( (int)NetioOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\IPxlatCfgSvc", 0x80000000LL, &v1) >= 0 )
    NetioQueryValueKey(v1, L"PermitNonCellularCLAT", 4LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v1 )
    NetioCloseKey(&v1);
  return 0;
}
