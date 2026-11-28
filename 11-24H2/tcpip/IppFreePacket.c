/*
 * XREFs of IppFreePacket @ 0x140006770
 * Callers:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppFreePacketList @ 0x140008110 (IppFreePacketList.c)
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     IppStrongCopyPacket @ 0x1400D13F8 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x14002B7D0 (PplFreeToLookasideListProcessor.c)
 *     IppCleanupPathForReuse @ 0x1400E040C (IppCleanupPathForReuse.c)
 *     IppDereferenceAndPruneNeighbor @ 0x140125108 (IppDereferenceAndPruneNeighbor.c)
 */

void __fastcall IppFreePacket(PVOID Entry)
{
  __int64 v2; // r14
  __int64 v3; // rdx
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  char v7; // al
  int *v8; // rcx
  int v9; // edx
  char v10; // al
  __int64 v11; // rax
  char *v12; // rdi
  __int64 v13; // rdi
  signed __int64 v14; // rsi
  signed __int64 v15; // rsi

  if ( (*((_BYTE *)Entry + 184) & 0x20) != 0 )
  {
    v2 = *((_QWORD *)Entry + 26);
    v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 104) = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
    v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 88), 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v4 <= 1;
    v6 = v4 - 1;
    if ( v5 )
    {
      if ( v6 )
        __fastfail(0xEu);
      v13 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)v2 + 8LL) + 40LL);
      IppCleanupPathForReuse(v2);
      PplFreeToLookasideListProcessor(*(_QWORD *)(v13 + 20160), v2, *(unsigned __int16 *)(v2 + 208));
    }
  }
  v7 = *((_BYTE *)Entry + 184);
  if ( v7 < 0 )
  {
    v8 = (int *)*((_QWORD *)Entry + 27);
    v9 = *v8;
    if ( *v8 != 1701736521 || (v7 & 0x10) != 0 )
    {
      if ( v9 == 1634496585 )
      {
        IppDereferenceLocalAddress(v8);
      }
      else if ( v9 == 1701736521 )
      {
        IppDereferenceNeighbor(v8);
      }
    }
    else
    {
      IppDereferenceAndPruneNeighbor(v8);
    }
  }
  v10 = *((_BYTE *)Entry + 184);
  if ( (v10 & 0x40) != 0 )
  {
    if ( (v10 & 0x10) != 0 && *((char *)Entry + 186) >= 0 )
      IppDereferenceLocalAddress(*((_QWORD *)Entry + 28));
    else
      IppDereferenceSubInterface(*((PVOID *)Entry + 28));
  }
  v11 = *((_QWORD *)Entry + 41);
  if ( v11 )
  {
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v14 <= 1;
    v15 = v14 - 1;
    if ( v5 )
    {
      if ( v15 )
        __fastfail(0xEu);
      ExFreePoolWithTag(*((PVOID *)Entry + 41), 0x62457049u);
      *((_QWORD *)Entry + 41) = 0LL;
    }
  }
  if ( (*((_BYTE *)Entry + 185) & 1) != 0 )
  {
    v12 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v12[176] )
      PplpLazyInitializeLookasideList(IppControlPool, v12 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64), Entry);
  }
}
