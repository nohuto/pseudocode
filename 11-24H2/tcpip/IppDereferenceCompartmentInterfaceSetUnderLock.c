/*
 * XREFs of IppDereferenceCompartmentInterfaceSetUnderLock @ 0x14009B96C
 * Callers:
 *     IpFlcDeleteInterface @ 0x14009B370 (IpFlcDeleteInterface.c)
 *     IppDereferenceCompartmentInterfaceSet @ 0x1400CDC24 (IppDereferenceCompartmentInterfaceSet.c)
 * Callees:
 *     IppRemoveCompartment @ 0x14017ED90 (IppRemoveCompartment.c)
 */

__int64 __fastcall IppDereferenceCompartmentInterfaceSetUnderLock(_DWORD *a1)
{
  __int64 result; // rax

  if ( a1[46]-- == 1 )
    return IppRemoveCompartment(a1);
  return result;
}
