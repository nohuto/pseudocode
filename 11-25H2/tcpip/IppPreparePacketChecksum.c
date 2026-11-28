/*
 * XREFs of IppPreparePacketChecksum @ 0x140004C40
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x140002C08 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x14013FFEC (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x14027E214 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v2; // r12
  __int64 v3; // rbp
  char v4; // r15
  char v5; // si
  __int64 v7; // rdi
  __int64 result; // rax
  unsigned __int16 *v10; // rbx
  __int16 v11; // ax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  int v14; // ecx
  __int64 v15; // rbp
  int v16; // r15d
  __int64 *v17; // rbx
  int v18; // r11d
  __int64 *v19; // rdi
  int v20; // r8d
  unsigned int v21; // esi
  __int64 v22; // rcx
  unsigned __int32 v23; // ecx
  __int64 v24; // r8
  __int16 v25; // r9
  __int64 v26; // r10
  int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int MtuFromNextHop; // r8d
  unsigned int v32; // ecx
  unsigned int v33; // r8d
  __int64 *v34; // rax
  __int64 v35; // rbp
  int v36; // eax
  __int64 v37; // [rsp+30h] [rbp-48h]
  __int64 v38[8]; // [rsp+38h] [rbp-40h] BYREF
  char DoesIPsecInterfereWithL4Xsum; // [rsp+88h] [rbp+10h]
  char v40; // [rsp+90h] [rbp+18h]
  __int64 v41; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = 0;
  v40 = 0;
  DoesIPsecInterfereWithL4Xsum = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
  result = 0xFFFFLL;
  v37 = v3;
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    v10 = (unsigned __int16 *)(a2 + 104);
    if ( (*(_DWORD *)(v3 + 136) & 0x400000) != 0 )
    {
      v4 = 1;
      v40 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v3, v7 + 16, *v10);
    }
    result = *(_QWORD *)(a2 + 216);
    if ( *(_DWORD *)result == 1634496585 )
    {
      v35 = 18LL * (*(_WORD *)(a1 + 28) & 1);
      result = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v35 + 10));
      if ( !(_DWORD)result
        || (result = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v35 + 12)),
            !(_DWORD)result)
        || (result = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v35 + 8)), !(_DWORD)result) )
      {
        v5 = 1;
        v10 = (unsigned __int16 *)(a2 + 104);
      }
      v3 = v37;
    }
    if ( (!v4 || !DoesIPsecInterfereWithL4Xsum) && !v5 )
    {
      v11 = *v10;
      v12 = *(_QWORD *)(v3 + 144);
      v41 = v12;
      if ( v11 == 6 )
      {
        v13 = *(_BYTE *)(v7 + 128);
        if ( (v13 & 8) != 0
          && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v13 >> 4) & 1) == 0
          && (*(_BYTE *)(a2 + 88) & 4) != 0 )
        {
          if ( (int *)a1 == &Ipv4Global )
            v14 = v12 | 5;
          else
            v14 = v12 | 6;
          LODWORD(v41) = v14;
          v2 = 1;
        }
      }
      else if ( v11 == 17 && (*(_BYTE *)(v7 + 128) & 4) != 0 )
      {
        v30 = *(_QWORD *)(a2 + 208);
        if ( v30 )
        {
          MtuFromNextHop = *(_DWORD *)(v30 + 112);
          if ( (unsigned int)(*(_DWORD *)(a2 + 256) - 3) <= 1 && *(_DWORD *)(v7 + 368) < MtuFromNextHop )
            MtuFromNextHop = *(_DWORD *)(v7 + 368);
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 216));
        }
        if ( (*(_BYTE *)(a2 + 184) & 2) != 0 )
        {
          v33 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
        }
        else
        {
          v32 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(a1 + 40);
          if ( (int *)a1 == &Ipv4Global )
            v32 = (v32 + 3) & 0xFFFFFFFC;
          v33 = MtuFromNextHop - v32;
        }
        v34 = *(__int64 **)(v3 + 8);
        v2 = 1;
        while ( v34 )
        {
          if ( *((_DWORD *)v34 + 6) > v33 )
          {
            v2 = 0;
            goto LABEL_14;
          }
          v34 = (__int64 *)*v34;
        }
        if ( (int *)a1 == &Ipv4Global )
          v36 = v41 | 9;
        else
          v36 = v41 | 0xA;
        LODWORD(v41) = v36;
      }
LABEL_14:
      result = v41;
      *(_QWORD *)(v3 + 144) = v41;
    }
    v15 = *(unsigned __int16 *)(a2 + 92);
    v16 = *(_DWORD *)(a2 + 96);
    v17 = *(__int64 **)(*(_QWORD *)(a2 + 8) + 8LL);
    if ( v17 )
    {
      v18 = *(unsigned __int16 *)(a2 + 92);
      while ( 1 )
      {
        v19 = 0LL;
        v20 = *(_DWORD *)(a2 + 32);
        v21 = *((_DWORD *)v17 + 6);
        if ( !v2 )
          v19 = v17;
        v22 = **(_QWORD **)(*(_QWORD *)(a2 + 224) + 16LL);
        if ( v16 )
        {
          v23 = _byteswap_ulong(v21);
          v24 = v16 + HIWORD(v23) + (unsigned __int16)v23;
        }
        else if ( !v22 || v20 == 1 )
        {
          v24 = 0LL;
        }
        else
        {
          v24 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                v22,
                                a2 + 232,
                                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                                v21,
                                v20);
          v18 = v15;
        }
        if ( v19 )
        {
          v25 = NetioPhChecksumIpDatagramWithInitialChecksum(v19, v21, v24);
          v18 = v15;
        }
        else
        {
          v25 = v24 + WORD1(v24) + ((unsigned int)((unsigned __int16)v24 + WORD1(v24)) >> 16);
        }
        v26 = v17[1];
        v27 = *((_DWORD *)v17 + 4);
        LOWORD(v41) = v25;
        if ( *(_DWORD *)(v26 + 40) - v27 < (unsigned int)(v18 + 2) )
          break;
        if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
        {
          result = *(_QWORD *)(v26 + 24);
        }
        else
        {
          result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u);
          v25 = v41;
          v18 = v15;
        }
        v28 = *((unsigned int *)v17 + 4);
        v27 = *((_DWORD *)v17 + 4);
        v29 = result + v28;
        if ( (((_BYTE)result + (_BYTE)v28) & 1) != 0 )
          break;
        if ( !v29 )
          goto LABEL_33;
        *(_WORD *)(v15 + v29) = v25;
LABEL_29:
        v17 = (__int64 *)*v17;
        v18 = v15;
        if ( !v17 )
          goto LABEL_30;
      }
      LODWORD(v28) = v27;
LABEL_33:
      v38[0] = 0LL;
      result = RtlCopyBufferToMdl(&v41, v17[1], (unsigned int)(v18 + v28), 2LL, v38);
      goto LABEL_29;
    }
LABEL_30:
    if ( v2 && v40 && !DoesIPsecInterfereWithL4Xsum )
      return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v37);
  }
  return result;
}
