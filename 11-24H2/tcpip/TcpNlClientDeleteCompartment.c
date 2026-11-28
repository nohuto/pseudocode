/*
 * XREFs of TcpNlClientDeleteCompartment @ 0x140155E60
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById @ 0x1401B499C (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1401B4A48 (InetIsCompartmentAvailable.c)
 */

__int64 __fastcall TcpNlClientDeleteCompartment(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = InetIsCompartmentAvailable(TcpCompartmentSet, v1);
  if ( (_BYTE)result )
    return InetDereferenceCompartmentById(TcpCompartmentSet, v1);
  return result;
}
