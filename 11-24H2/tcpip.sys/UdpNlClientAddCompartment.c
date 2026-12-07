/*
 * XREFs of UdpNlClientAddCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById
 */

__int64 __fastcall UdpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById((__int64)UdpCompartmentSet, *(_DWORD *)(a1 + 8));
}
