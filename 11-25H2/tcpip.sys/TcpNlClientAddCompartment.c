/*
 * XREFs of TcpNlClientAddCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById
 */

__int64 __fastcall TcpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById((__int64)TcpCompartmentSet, *(_DWORD *)(a1 + 8));
}
