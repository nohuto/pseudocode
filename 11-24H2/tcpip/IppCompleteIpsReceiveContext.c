/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x14000CC30
 * Callers:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x14000DA00 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1400E9828 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IpIpsProviderClonePacket @ 0x140043850 (IpIpsProviderClonePacket.c)
 *     IppIpsL2ForwardPackets @ 0x1400C2424 (IppIpsL2ForwardPackets.c)
 *     IppIpsL3ForwardPackets @ 0x1400C3654 (IppIpsL3ForwardPackets.c)
 *     IppIpsProviderDropPackets @ 0x1400E9AD4 (IppIpsProviderDropPackets.c)
 *     IppIpsInjectPackets @ 0x140122678 (IppIpsInjectPackets.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // r14
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 *v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rax
  char v10; // cl
  void *v11; // rcx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  bool v17; // zf
  int v18; // ecx
  int v19; // r9d
  __int128 v20; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]
  __int64 v22; // [rsp+90h] [rbp+8h] BYREF
  __int64 v23; // [rsp+98h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = a2;
  v20 = 0LL;
  v21 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v22 = 0LL;
  v6 = *(_QWORD *)(**(_QWORD **)(v5 + 8) + 40LL);
  do
  {
    v7 = &v23;
    v23 = 0LL;
    v8 = *(_QWORD *)(a1 + 24) + 56LL * v4;
    v9 = *(_QWORD *)(v8 + 8);
    if ( !v9 )
      goto LABEL_5;
    v10 = *(_BYTE *)(v8 + 52);
    if ( (v10 & 0xC) != 0 )
    {
      *v3 = v9;
      v3 = *(_QWORD **)(v8 + 16);
      goto LABEL_5;
    }
    v12 = *(_DWORD *)(v8 + 48);
    if ( !v12 )
    {
      v19 = 932;
      goto LABEL_31;
    }
    if ( v12 == 1 )
    {
      if ( !*(_QWORD *)(v8 + 32) )
        goto LABEL_30;
LABEL_11:
      if ( v12 == 3 && !*(_DWORD *)(v8 + 36) )
      {
LABEL_30:
        v19 = 933;
LABEL_31:
        *((_QWORD *)&v20 + 1) = *(_QWORD *)(v8 + 8);
        IppIpsProviderDropPackets(v6 + 19544, a1, (unsigned int)&v20, v19, -536854159);
        goto LABEL_5;
      }
      goto LABEL_12;
    }
    if ( v12 != 2 )
      goto LABEL_11;
    if ( !*(_DWORD *)(v8 + 36) )
      goto LABEL_30;
LABEL_12:
    if ( (v10 & 2) != 0 || v12 == 3 )
    {
      v13 = *(_QWORD *)(v8 + 8);
      goto LABEL_14;
    }
    do
    {
      v16 = *(_QWORD *)(v8 + 8);
      *(_QWORD *)(v8 + 8) = *(_QWORD *)v16;
      v17 = (*(_DWORD *)(v16 + 136) & 0x20000000) == 0;
      *(_QWORD *)v16 = 0LL;
      if ( v17 )
      {
        v22 = v16;
LABEL_21:
        *v7 = v16;
        v7 = (__int64 *)v16;
        continue;
      }
      IpIpsProviderClonePacket(*(_QWORD *)(v8 + 24), a1, v16, 0LL, 0, 0, 0, &v22, v20);
      v16 = v22;
      if ( v22 )
        goto LABEL_21;
    }
    while ( *(_QWORD *)(v8 + 8) );
    v13 = v23;
LABEL_14:
    v14 = *(unsigned int *)(v8 + 48);
    if ( (_DWORD)v14 == 1 )
    {
      IppIpsL3ForwardPackets(v14, v13, (*(_BYTE *)(v8 + 52) & 1) == 0, *(_QWORD *)(v8 + 32));
      v15 = *(_DWORD **)(v8 + 32);
      if ( *v15 == 1634496585 )
      {
        IppDereferenceLocalAddress(v15);
LABEL_17:
        *(_QWORD *)(v8 + 32) = 0LL;
      }
      else
      {
        if ( *v15 != 1701736521 )
          goto LABEL_17;
        IppDereferenceNeighbor(v15);
        *(_QWORD *)(v8 + 32) = 0LL;
      }
    }
    else
    {
      v18 = v14 - 2;
      if ( v18 )
      {
        if ( v18 == 1 )
          IppIpsInjectPackets(
            1,
            v13,
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
            *(_DWORD *)(v8 + 32),
            *(_DWORD *)(v8 + 36),
            (*(_BYTE *)(v8 + 52) & 0x20) != 0);
      }
      else
      {
        IppIpsL2ForwardPackets(
          *(_QWORD *)(v8 + 24),
          v13,
          a1,
          (*(_BYTE *)(v8 + 52) & 0x10) == 0,
          *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
          v8 + 32);
      }
    }
LABEL_5:
    ++v4;
  }
  while ( v4 <= *(unsigned __int16 *)(a1 + 36) );
  v11 = *(void **)(a1 + 24);
  if ( v11 != (void *)(a1 + 48) )
    ExFreePoolWithTag(v11, 0);
}
