/*
 * XREFs of HUBHSM_GettingRootHub30PortsInfo
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_GetRootHub30PortsInfoUsingUCXIoctl
 */

__int64 __fastcall HUBHSM_GettingRootHub30PortsInfo(__int64 a1)
{
  HUBUCX_GetRootHub30PortsInfoUsingUCXIoctl(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
