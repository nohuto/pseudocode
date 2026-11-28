/*
 * XREFs of TcpNlClientAddCompartment @ 0x140155E40
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById @ 0x1401B47DC (InetCreateOrReferenceCompartmentById.c)
 */

__int64 __fastcall TcpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById(TcpCompartmentSet, *(unsigned int *)(a1 + 8));
}
