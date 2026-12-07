/*
 * XREFs of HUBHSM_GettingRootHub20PortsInfo
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_GetRootHub20PortsInfoUsingUCXIoctl
 */

__int64 __fastcall HUBHSM_GettingRootHub20PortsInfo(__int64 a1)
{
  HUBUCX_GetRootHub20PortsInfoUsingUCXIoctl(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
