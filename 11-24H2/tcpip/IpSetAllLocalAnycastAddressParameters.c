/*
 * XREFs of IpSetAllLocalAnycastAddressParameters @ 0x14017CAE0
 * Callers:
 *     <none>
 * Callees:
 *     IppSetAllLocalAddressParameters @ 0x1400D6FCC (IppSetAllLocalAddressParameters.c)
 */

__int64 __fastcall IpSetAllLocalAnycastAddressParameters(__int64 a1)
{
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL) + 4LL) == 2 )
    return 3221225659LL;
  else
    return IppSetAllLocalAddressParameters(a1, 2LL);
}
