/*
 * XREFs of IppPendPacket @ 0x14001DCF0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppStrongPendPacket @ 0x14017DF58 (IppStrongPendPacket.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 */

_OWORD *__fastcall IppPendPacket(__int64 a1)
{
  _OWORD *v1; // rbx
  char *v2; // rdi
  _OWORD *v3; // rax
  __int64 v4; // r8
  _OWORD *v5; // rdx
  __int128 *v6; // rcx
  __int64 v7; // r8
  __int128 v8; // xmm0
  char v9; // al
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8

  v1 = (_OWORD *)a1;
  if ( (*(_BYTE *)(a1 + 185) & 1) != 0 )
    goto LABEL_10;
  v2 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v2[176] )
    PplpLazyInitializeLookasideList(IppControlPool, v2 + 64);
  v3 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 64));
  v5 = v3;
  if ( v3 )
  {
    v6 = v1;
    v7 = 2LL;
    do
    {
      v3 += 8;
      v8 = *v6;
      v6 += 8;
      *(v3 - 8) = v8;
      *(v3 - 7) = *(v6 - 7);
      *(v3 - 6) = *(v6 - 6);
      *(v3 - 5) = *(v6 - 5);
      *(v3 - 4) = *(v6 - 4);
      *(v3 - 3) = *(v6 - 3);
      *(v3 - 2) = *(v6 - 2);
      *(v3 - 1) = *(v6 - 1);
      --v7;
    }
    while ( v7 );
    *v3 = *v6;
    v3[1] = v6[1];
    v3[2] = v6[2];
    v3[3] = v6[3];
    v3[4] = v6[4];
    if ( *((_OWORD **)v1 + 31) == (_OWORD *)((char *)v1 + 232) )
      *((_QWORD *)v5 + 31) = (char *)v5 + 232;
    *((_BYTE *)v5 + 185) |= 1u;
    v1 = v5;
    *(_QWORD *)v5 = 0LL;
LABEL_10:
    v9 = *((_BYTE *)v1 + 184);
    if ( (v9 & 0x10) != 0 && *((char *)v1 + 186) >= 0 )
    {
      v14 = *((_QWORD *)v1 + 26);
      if ( v14 )
      {
        if ( (v9 & 0x20) == 0 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 88)) <= 1 )
            __fastfail(0xEu);
          v15 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v14 + 104) = (v15 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v15) >> 1)) >> 8;
          *((_BYTE *)v1 + 184) |= 0x20u;
          v9 = *((_BYTE *)v1 + 184);
        }
        v11 = v9;
LABEL_12:
        v12 = *((_QWORD *)v1 + 27);
        if ( !v12 || v11 < 0 )
          return v1;
        if ( *(_DWORD *)v12 == 1634496585 )
        {
          v16 = *(_QWORD *)(v12 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v16
                                            + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v12 == 1701736521 )
        {
          IppReferenceNeighborEx(*((_QWORD *)v1 + 27), 1LL);
          *((_BYTE *)v1 + 184) |= 0x80u;
          return v1;
        }
        *((_BYTE *)v1 + 184) |= 0x80u;
        return v1;
      }
      v17 = *((_QWORD *)v1 + 28);
      v11 = *((_BYTE *)v1 + 184);
      if ( !v17 || (v9 & 0x40) != 0 )
        goto LABEL_12;
      CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1LL);
    }
    else
    {
      v10 = *((_QWORD *)v1 + 28);
      v11 = *((_BYTE *)v1 + 184);
      if ( !v10 || (v9 & 0x40) != 0 )
        goto LABEL_12;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 64)) <= 1 )
        __fastfail(0xEu);
    }
    *((_BYTE *)v1 + 184) |= 0x40u;
    v11 = *((_BYTE *)v1 + 184);
    goto LABEL_12;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v4,
      L"control for pend packet (IPNG)");
  return 0LL;
}
