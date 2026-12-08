/*
 * XREFs of IpNlpValidateLocalAddress
 * Callers:
 *     <none>
 * Callees:
 *     IppFindAddressInScope
 *     IppFindOrCreateLocalEphemeralAddress
 *     IppIsEphemeralAddressCandidate
 */

char __fastcall IpNlpValidateLocalAddress(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  PVOID *v5; // r8
  _QWORD *v6; // r9
  volatile signed __int64 *v7; // r9
  IN_ADDR *v8; // r10
  PVOID *AddressInScope; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[3];
  if ( (*(_BYTE *)(v1 + 56) & 0x20) == 0 )
  {
    v3 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v3
                                      + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v3 + 24), 2uLL);
    }
    goto LABEL_4;
  }
  AddressInScope = IppFindAddressInScope(
                     **(_QWORD **)(v1 + 8),
                     *(_DWORD *)(*(_QWORD *)(v1 + 16) + 8LL),
                     **(UCHAR ***)(v1 + 16));
  v5 = AddressInScope;
  if ( !AddressInScope )
  {
    v6 = *(_QWORD **)(v1 + 8);
    if ( *(_DWORD *)(v6[6] + 12LL) == 24
      && IppIsEphemeralAddressCandidate(*(int **)(*v6 + 40LL), **(IN_ADDR ***)(v1 + 16)) )
    {
      IppFindOrCreateLocalEphemeralAddress(v8, v7, &AddressInScope);
      v5 = AddressInScope;
    }
  }
  if ( v5 )
  {
    a1[3] = v5;
LABEL_4:
    _InterlockedAdd(
      (volatile signed __int32 *)(*(_QWORD *)*a1 + 72LL * *(unsigned __int16 *)(*(_QWORD *)(*a1 + 40LL) + 4LL) + 556),
      2u);
    return 1;
  }
  return 0;
}
