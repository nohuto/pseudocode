/*
 * XREFs of StorPortpRegisterDriverProxyEndpoints
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     RaidNtStatusToStorStatus
 */

__int64 __fastcall StorPortpRegisterDriverProxyEndpoints(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  if ( RegisterDrvrPxyEndpoints )
  {
    v3 = RegisterDrvrPxyEndpoints(a1, a2, a3, 0LL, 0LL);
  }
  else
  {
    v3 = -1073741822;
  }
  return RaidNtStatusToStorStatus(v3);
}
