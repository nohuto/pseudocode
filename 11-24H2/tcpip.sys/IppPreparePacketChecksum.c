/*
 * XREFs of IppPreparePacketChecksum
 * Callers:
 *     IppPacketizeDatagrams
 *     IppSendDatagramsCommon
 * Callees:
 *     IppGetMtuFromNextHop
 *     IPsecDoesIPsecInterfereWithL4Xsum
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum
 */

char __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v2; // r12
  __int64 v3; // rbp
  char v4; // r15
  char v5; // si
  __int64 v7; // rdi
  _DWORD *v9; // rax
  unsigned __int16 *v10; // rbx
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  int v14; // ecx
  __int64 v15; // rbp
  int v16; // r15d
  __int64 v17; // rbx
  int v18; // r11d
  __int64 v19; // rdi
  unsigned int v20; // esi
  __int64 v21; // rcx
  unsigned __int32 v22; // ecx
  __int64 v23; // r8
  __int16 v24; // r9
  __int64 v25; // r10
  int v26; // r8d
  __int64 v27; // rdx
  char *v28; // rcx
  __int64 v29; // r8
  unsigned int MtuFromNextHop; // r8d
  unsigned int v31; // ecx
  unsigned int v32; // r8d
  __int64 *v33; // rax
  __int64 v34; // rbp
  int v35; // eax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-58h]
  __int64 v38; // [rsp+30h] [rbp-48h]
  _QWORD v39[8]; // [rsp+38h] [rbp-40h] BYREF
  char DoesIPsecInterfereWithL4Xsum; // [rsp+88h] [rbp+10h]
  char v41; // [rsp+90h] [rbp+18h]
  __int64 v42; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = 0;
  v41 = 0;
  DoesIPsecInterfereWithL4Xsum = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
  LOBYTE(v9) = -1;
  v38 = v3;
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    v10 = (unsigned __int16 *)(a2 + 104);
    if ( (*(_DWORD *)(v3 + 136) & 0x400000) != 0 )
    {
      v4 = 1;
      v41 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v3, (_QWORD *)(v7 + 16), *v10);
    }
    v9 = *(_DWORD **)(a2 + 216);
    if ( *v9 == 1634496585 )
    {
      v34 = 18LL * (*(_WORD *)(a1 + 28) & 1);
      LODWORD(v9) = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v34 + 10));
      if ( !(_DWORD)v9
        || (LODWORD(v9) = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v34 + 12)),
            !(_DWORD)v9)
        || (LODWORD(v9) = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v34 + 8)),
            !(_DWORD)v9) )
      {
        v5 = 1;
        v10 = (unsigned __int16 *)(a2 + 104);
      }
      v3 = v38;
    }
    if ( (!v4 || !DoesIPsecInterfereWithL4Xsum) && !v5 )
    {
      v11 = *v10;
      v12 = *(_QWORD *)(v3 + 144);
      v42 = v12;
      if ( v11 == 6 )
      {
        v13 = *(_BYTE *)(v7 + 128);
        if ( (v13 & 8) != 0
          && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v13 >> 4) & 1) == 0
          && (*(_BYTE *)(a2 + 88) & 4) != 0 )
        {
          if ( (int *)a1 == &Ipv4Global )
          {
            v14 = v12 | 5;
          }
          else
          {
            v14 = v12 | 6;
          }
          LODWORD(v42) = v14;
          v2 = 1;
        }
      }
      else if ( v11 == 17 && (*(_BYTE *)(v7 + 128) & 4) != 0 )
      {
        v29 = *(_QWORD *)(a2 + 208);
        if ( v29 )
        {
          MtuFromNextHop = *(_DWORD *)(v29 + 112);
          if ( (unsigned int)(*(_DWORD *)(a2 + 256) - 3) <= 1 && *(_DWORD *)(v7 + 368) < MtuFromNextHop )
          {
            MtuFromNextHop = *(_DWORD *)(v7 + 368);
          }
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 216));
        }
        if ( (*(_BYTE *)(a2 + 184) & 2) != 0 )
        {
          v32 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
        }
        else
        {
          v31 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(a1 + 40);
          if ( (int *)a1 == &Ipv4Global )
          {
            v31 = (v31 + 3) & 0xFFFFFFFC;
          }
          v32 = MtuFromNextHop - v31;
        }
        v33 = *(__int64 **)(v3 + 8);
        v2 = 1;
        while ( v33 )
        {
          if ( *((_DWORD *)v33 + 6) > v32 )
          {
            v2 = 0;
            goto LABEL_14;
          }
          v33 = (__int64 *)*v33;
        }
        if ( (int *)a1 == &Ipv4Global )
        {
          v35 = v42 | 9;
        }
        else
        {
          v35 = v42 | 0xA;
        }
        LODWORD(v42) = v35;
      }
LABEL_14:
      LOBYTE(v9) = v42;
      *(_QWORD *)(v3 + 144) = v42;
    }
    v15 = *(unsigned __int16 *)(a2 + 92);
    v16 = *(_DWORD *)(a2 + 96);
    v17 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
    if ( v17 )
    {
      v18 = *(unsigned __int16 *)(a2 + 92);
      while ( 1 )
      {
        v19 = 0LL;
        v20 = *(_DWORD *)(v17 + 24);
        if ( !v2 )
        {
          v19 = v17;
        }
        v21 = **(_QWORD **)(*(_QWORD *)(a2 + 224) + 16LL);
        if ( v16 )
        {
          v22 = _byteswap_ulong(v20);
          v23 = v16 + HIWORD(v22) + (unsigned __int16)v22;
        }
        else if ( !v21 || *(_DWORD *)(a2 + 32) == 1 )
        {
          v23 = 0LL;
        }
        else
        {
          LODWORD(BugCheckOnFailure) = *(_DWORD *)(a2 + 32);
          v23 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                v21,
                                a2 + 232,
                                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                                v20,
                                BugCheckOnFailure);
          v18 = v15;
        }
        if ( v19 )
        {
          v24 = NetioPhChecksumIpDatagramWithInitialChecksum(v19, v20, v23);
          v18 = v15;
        }
        else
        {
          v24 = v23 + WORD1(v23) + ((unsigned int)((unsigned __int16)v23 + WORD1(v23)) >> 16);
        }
        v25 = *(_QWORD *)(v17 + 8);
        v26 = *(_DWORD *)(v17 + 16);
        LOWORD(v42) = v24;
        if ( *(_DWORD *)(v25 + 40) - v26 < (unsigned int)(v18 + 2) )
        {
          break;
        }
        if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
        {
          v9 = *(_DWORD **)(v25 + 24);
        }
        else
        {
          v9 = MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
          v24 = v42;
          v18 = v15;
        }
        v27 = *(unsigned int *)(v17 + 16);
        v26 = *(_DWORD *)(v17 + 16);
        v28 = (char *)v9 + v27;
        if ( (((_BYTE)v9 + (_BYTE)v27) & 1) != 0 )
        {
          break;
        }
        if ( !v28 )
        {
          goto LABEL_33;
        }
        *(_WORD *)&v28[v15] = v24;
LABEL_29:
        v17 = *(_QWORD *)v17;
        v18 = v15;
        if ( !v17 )
        {
          goto LABEL_30;
        }
      }
      LODWORD(v27) = v26;
LABEL_33:
      v39[0] = 0LL;
      LOBYTE(v9) = RtlCopyBufferToMdl((__int64)&v42, *(_QWORD *)(v17 + 8), (unsigned int)(v18 + v27), 2LL, (__int64)v39);
      goto LABEL_29;
    }
LABEL_30:
    if ( v2 && v41 && !DoesIPsecInterfereWithL4Xsum )
    {
      LOBYTE(v9) = IPsecOffloadFixupOutboundPadLengthForL4Xsum(v38);
    }
  }
  return (char)v9;
}
