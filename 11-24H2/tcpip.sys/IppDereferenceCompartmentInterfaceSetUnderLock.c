/*
 * XREFs of IppDereferenceCompartmentInterfaceSetUnderLock
 * Callers:
 *     IpFlcDeleteInterface
 *     IppDereferenceCompartmentInterfaceSet
 * Callees:
 *     IppRemoveCompartment
 */

void __fastcall IppDereferenceCompartmentInterfaceSetUnderLock(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 184))-- == 1 )
  {
    IppRemoveCompartment((_QWORD *)a1);
  }
}
