/*
 * XREFs of IppCopyPacket @ 0x14001E270
 * Callers:
 *     IppCreateClonePacket @ 0x14001E1A0 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1400D13F8 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x14013B4E8 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019889C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 */

_OWORD *__fastcall IppCopyPacket(__int64 a1)
{
  char *v2; // rbx
  _OWORD *v3; // rax
  __int64 v4; // r8
  _OWORD *v5; // rbx
  unsigned __int64 v6; // r10
  __int64 v7; // rdx
  __int128 *v8; // rcx
  __int128 v9; // xmm0
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v15; // rcx

  v2 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v2[176] )
    PplpLazyInitializeLookasideList(IppControlPool, v2 + 64);
  v3 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 64));
  v5 = v3;
  if ( v3 )
  {
    v6 = 2LL;
    v7 = 2LL;
    v8 = (__int128 *)a1;
    do
    {
      v3 += 8;
      v9 = *v8;
      v8 += 8;
      *(v3 - 8) = v9;
      *(v3 - 7) = *(v8 - 7);
      *(v3 - 6) = *(v8 - 6);
      *(v3 - 5) = *(v8 - 5);
      *(v3 - 4) = *(v8 - 4);
      *(v3 - 3) = *(v8 - 3);
      *(v3 - 2) = *(v8 - 2);
      *(v3 - 1) = *(v8 - 1);
      --v7;
    }
    while ( v7 );
    *v3 = *v8;
    v3[1] = v8[1];
    v3[2] = v8[2];
    v3[3] = v8[3];
    v3[4] = v8[4];
    if ( *(_QWORD *)(a1 + 248) == a1 + 232 )
      *((_QWORD *)v5 + 31) = (char *)v5 + 232;
    *((_BYTE *)v5 + 185) |= 1u;
    v10 = *((_BYTE *)v5 + 184);
    *(_QWORD *)v5 = 0LL;
    if ( (v10 & 0x10) != 0 && *((char *)v5 + 186) >= 0 )
    {
      if ( *((_QWORD *)v5 + 26) )
      {
        IppReferencePath();
        *((_BYTE *)v5 + 184) = *((_BYTE *)v5 + 184) & 0x9F | 0x20;
        goto LABEL_11;
      }
      v15 = *((_QWORD *)v5 + 28);
      if ( !v15 )
        goto LABEL_11;
      CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1LL);
    }
    else
    {
      *((_QWORD *)v5 + 26) = 0LL;
      *((_BYTE *)v5 + 184) = v10 & 0xDF;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)v5 + 28) + 64LL)) <= 1 )
        __fastfail(0xEu);
    }
    *((_BYTE *)v5 + 184) |= 0x40u;
LABEL_11:
    v11 = *((_QWORD *)v5 + 27);
    if ( v11 )
    {
      if ( *(_DWORD *)v11 == 1634496585 )
      {
        v12 = *(_QWORD *)(v11 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v12
                                          + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
                v6) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v11 == 1701736521 )
      {
        IppReferenceNeighborEx(*((_QWORD *)v5 + 27), 1LL);
      }
      *((_BYTE *)v5 + 184) |= 0x80u;
    }
    v13 = *(_QWORD *)(a1 + 328);
    if ( v13 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 8)) <= 1 )
        __fastfail(0xEu);
    }
    return v5;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v4,
      L"control for packet copy (IPNG)");
  return 0LL;
}
