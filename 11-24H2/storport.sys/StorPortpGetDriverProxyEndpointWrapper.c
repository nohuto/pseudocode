/*
 * XREFs of StorPortpGetDriverProxyEndpointWrapper
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall StorPortpGetDriverProxyEndpointWrapper(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 DrvrPxyWrapper; // rax

  if ( GetDrvrPxyWrapper )
  {
    DrvrPxyWrapper = GetDrvrPxyWrapper();
    *a3 = DrvrPxyWrapper;
    return DrvrPxyWrapper == 0 ? 0xC1000001 : 0;
  }
  else
  {
    *a3 = 0LL;
    return 3238002689LL;
  }
}
