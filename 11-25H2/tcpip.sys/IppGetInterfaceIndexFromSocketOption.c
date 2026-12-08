/*
 * XREFs of IppGetInterfaceIndexFromSocketOption
 * Callers:
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppCanonicalizeScopeId
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScope
 *     IppIsEphemeralAddressCandidate
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  PVOID *AddressInScope; // rax
  ULONG Value; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  Value = scopeid_unspecified.Value;
  IppCanonicalizeScopeId(a1, (const IN6_ADDR *)a2, (int *)&Value);
  AddressInScope = IppFindAddressInScope(a1, Value, (UCHAR *)a2);
  if ( AddressInScope )
  {
    *a3 = *((_DWORD *)AddressInScope[1] + 2);
    IppDereferenceLocalAddress((__int64)AddressInScope);
    return 0LL;
  }
  if ( IppIsEphemeralAddressCandidate(*(int **)(a1 + 40), (IN_ADDR *)a2) )
  {
    *a3 = *(_DWORD *)(a1 + 28);
    return 0LL;
  }
  return 3221225793LL;
}
