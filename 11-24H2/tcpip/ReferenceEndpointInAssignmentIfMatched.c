/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x140026AA0
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     InetLookupPortEndpoint @ 0x140060320 (InetLookupPortEndpoint.c)
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 * Callees:
 *     InetResolveSessionStateSs @ 0x1400268D8 (InetResolveSessionStateSs.c)
 *     InetFilterIndicationBySessionInformationAf @ 0x140026950 (InetFilterIndicationBySessionInformationAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpPortPoolReferenceFunction @ 0x14007FA00 (TcpPortPoolReferenceFunction.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

_BOOL8 __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned __int8 v5; // di
  __int64 (__fastcall *v10)(); // rax
  unsigned __int64 v11; // rbx
  __int16 v12; // dx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(); // rax
  char v15; // cl
  __int64 v16; // rax
  __int64 v17; // rax
  char v18; // al
  int v19; // eax
  __int16 v20; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2 & 3;
  v20 = 0;
  if ( a2 && !v5 )
    return 0LL;
  v10 = *(__int64 (__fastcall **)())(a1 + 112);
  v11 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v10 == UdpPortPoolQueryLocalAddressFunction )
  {
    v12 = *(_WORD *)(v11 + 54);
    v13 = *(_QWORD *)(v11 + 56);
    v20 = v12;
  }
  else if ( v10 == TcpPortPoolQueryLocalAddressFunction )
  {
    if ( v5 == 3 )
    {
      v12 = *(_WORD *)(v11 - 6);
      v19 = *(_DWORD *)(v11 - 704);
      v20 = v12;
      v13 = (v19 & 0x10) != 0 ? 0LL : *(_QWORD *)(**(_QWORD **)(v11 - 792) + 16LL);
    }
    else
    {
      v16 = *(_QWORD *)(v11 - 24);
      v12 = *(_WORD *)(v11 - 8);
      v20 = v12;
      v13 = v16 ? *(_QWORD *)(v16 + 16) : 0LL;
    }
  }
  else
  {
    v13 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *))v10)(v11, v5, &v20);
    v12 = v20;
  }
  if ( v13 == -1
    || v12 && v12 != *(_WORD *)(a3 + 24)
    || v13 && v13 != *(_QWORD *)(a4 + 16)
    || a5 != v5
    || (*(_DWORD *)(v11 + 16) & 2) != 0 )
  {
    return 0LL;
  }
  v14 = *(__int64 (__fastcall **)())(a1 + 128);
  if ( v14 != UdpPortPoolReferenceFunction )
  {
    if ( (char *)v14 == (char *)TcpPortPoolReferenceFunction )
      v18 = TcpPortPoolReferenceFunction(v11, v5, a3, a4, 0LL);
    else
      v18 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64, __int64, _QWORD))v14)(v11, v5, a3, a4, 0LL);
    v15 = v18;
    return v15 != 0;
  }
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v11 - 120));
  if ( (*(_DWORD *)(v11 - 96) & 4) != 0 )
  {
    if ( !a4
      || (v17 = InetResolveSessionStateSs(v11 + 112, *(_QWORD *)(v11 - 80), a3, 0LL, 0LL),
          (unsigned int)InetFilterIndicationBySessionInformationAf(
                          *(_QWORD *)(v11 - 80),
                          v17,
                          *(_QWORD *)(v11 - 16),
                          a4)) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 - 104)) <= 1 )
        __fastfail(0xEu);
      _InterlockedDecrement((volatile signed __int32 *)(v11 - 112));
      v15 = 1;
      return v15 != 0;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v11 - 112));
  return 0LL;
}
