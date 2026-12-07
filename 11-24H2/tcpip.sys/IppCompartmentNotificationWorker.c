/*
 * XREFs of IppCompartmentNotificationWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IppNotifyNeighborChangeAtPassive
 *     IppNotifyRoutingEpochChangeAtPassive
 */

void __fastcall IppCompartmentNotificationWorker(PVOID *P)
{
  PVOID *v2; // rcx
  void (*v3)(void); // rax

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (void (*)(void))v2[1];
    if ( (char *)v3 == (char *)IppNotifyNeighborChangeAtPassive )
    {
      IppNotifyNeighborChangeAtPassive(v2);
    }
    else if ( (char *)v3 == (char *)IppNotifyRoutingEpochChangeAtPassive )
    {
      IppNotifyRoutingEpochChangeAtPassive(v2);
    }
    else
    {
      v3();
    }
  }
  while ( P );
}
