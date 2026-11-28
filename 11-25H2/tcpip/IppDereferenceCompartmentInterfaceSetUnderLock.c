/*
 * XREFs of IppDereferenceCompartmentInterfaceSetUnderLock @ 0x14009BD2C
 * Callers:
 *     IpFlcDeleteInterface @ 0x14009B730 (IpFlcDeleteInterface.c)
 *     IppDereferenceCompartmentInterfaceSet @ 0x1400C9E74 (IppDereferenceCompartmentInterfaceSet.c)
 * Callees:
 *     IppRemoveCompartment @ 0x14017EB80 (IppRemoveCompartment.c)
 */

__int64 __fastcall IppDereferenceCompartmentInterfaceSetUnderLock(_DWORD *a1)
{
  __int64 result; // rax

  if ( a1[46]-- == 1 )
    return IppRemoveCompartment(a1);
  return result;
}
