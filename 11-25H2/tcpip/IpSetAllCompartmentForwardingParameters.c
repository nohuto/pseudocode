/*
 * XREFs of IpSetAllCompartmentForwardingParameters @ 0x14017E3A0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 *     IppUpdateCompartment @ 0x14012CDC0 (IppUpdateCompartment.c)
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // esi
  unsigned int *CompartmentById; // rax
  unsigned int *v4; // rdi

  v1 = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) != 6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 7 )
    {
      v2 = 1;
      goto LABEL_6;
    }
    return 3221225485LL;
  }
  v2 = 0;
LABEL_6:
  CompartmentById = (unsigned int *)IppFindCompartmentById(*(_QWORD *)(*(_QWORD *)a1 + 32LL), **(_DWORD **)(a1 + 16));
  v4 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u) )
    IppUpdateCompartment((__int64)v4, -1, 0xFFFFFFFF, -1, v2, 1, 255, 255, 255, 255, 255, 255, -1);
  else
    v1 = -1073741275;
  IppDereferenceCompartment(v4);
  return v1;
}
