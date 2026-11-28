/*
 * XREFs of UdpNlClientDeleteCompartment @ 0x140158F40
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById @ 0x1401B46BC (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1401B4768 (InetIsCompartmentAvailable.c)
 */

__int64 __fastcall UdpNlClientDeleteCompartment(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = InetIsCompartmentAvailable(UdpCompartmentSet, v1);
  if ( (_BYTE)result )
    return InetDereferenceCompartmentById(UdpCompartmentSet, v1);
  return result;
}
