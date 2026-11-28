/*
 * XREFs of IppCompartmentNotificationWorker @ 0x14003D380
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyNeighborChangeAtPassive @ 0x14003D3D0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyRoutingEpochChangeAtPassive @ 0x14003D710 (IppNotifyRoutingEpochChangeAtPassive.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppCompartmentNotificationWorker(PVOID *P)
{
  PVOID *v2; // rcx
  __int64 (*v3)(void); // rax
  __int64 result; // rax

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (__int64 (*)(void))v2[1];
    if ( (char *)v3 == (char *)IppNotifyNeighborChangeAtPassive )
    {
      result = IppNotifyNeighborChangeAtPassive(v2);
    }
    else if ( (char *)v3 == (char *)IppNotifyRoutingEpochChangeAtPassive )
    {
      result = IppNotifyRoutingEpochChangeAtPassive(v2);
    }
    else
    {
      result = v3();
    }
  }
  while ( P );
  return result;
}
