/*
 * XREFs of IppGetInterfaceIndexFromSocketOption @ 0x1400978F4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScope @ 0x140050E30 (IppFindAddressInScope.c)
 *     IppIsEphemeralAddressCandidate @ 0x140097990 (IppIsEphemeralAddressCandidate.c)
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 AddressInScope; // rax
  ULONG Value; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  Value = scopeid_unspecified.Value;
  IppCanonicalizeScopeId(a1, (const IN6_ADDR *)a2, (int *)&Value);
  AddressInScope = IppFindAddressInScope(a1, Value, (__int64)a2);
  if ( AddressInScope )
  {
    *a3 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
    IppDereferenceLocalAddress(AddressInScope);
    return 0LL;
  }
  if ( (unsigned __int8)IppIsEphemeralAddressCandidate(*(_QWORD *)(a1 + 40), a2) )
  {
    *a3 = *(_DWORD *)(a1 + 28);
    return 0LL;
  }
  return 3221225793LL;
}
