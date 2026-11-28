/*
 * XREFs of IppSetAllMulticastForwardingParameters @ 0x140184D74
 * Callers:
 *     Ipv4SetAllMulticastForwardingParameters @ 0x140193190 (Ipv4SetAllMulticastForwardingParameters.c)
 *     Ipv6SetAllMulticastForwardingParameters @ 0x140197BE0 (Ipv6SetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x140184C14 (IppIsInvalidSourceAddressStrict.c)
 *     IppValidateSetAllMfeParameters @ 0x140184EB4 (IppValidateSetAllMfeParameters.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSetAllMulticastForwardingParameters(
        int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        IN_ADDR *a5,
        const void *a6,
        int a7,
        int *a8)
{
  _QWORD *CompartmentById; // rax
  int v13; // r9d
  __int64 result; // rax
  KIRQL v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+38h] [rbp-10h]

  if ( a2 > 1 )
    return 3221225485LL;
  if ( a7 != 8 * *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL) )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById(a3, a4);
  if ( !CompartmentById )
    return 3221225485LL;
  IppDereferenceCompartment(CompartmentById);
  if ( (*(unsigned int (__fastcall **)(IN_ADDR *))(a3 + 176))(a5) != 3
    || IppIsInvalidSourceAddressStrict(a3, (__int64)a6)
    || a2 )
  {
    return 3221225485LL;
  }
  result = IppValidateSetAllMfeParameters(a1, a3, a4, v13);
  if ( (int)result >= 0 )
    return IppCommitSetAllMfeParameters(a1, a3, a4, a5, a6, v15, a8, v16);
  return result;
}
