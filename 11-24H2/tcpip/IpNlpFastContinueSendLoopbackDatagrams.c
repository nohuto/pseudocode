/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1400914A0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IppPendPacket @ 0x14001DCF0 (IppPendPacket.c)
 *     IppCreateClonePacket @ 0x14001E1A0 (IppCreateClonePacket.c)
 *     IppFillIpHeaderForFastSend_scrap @ 0x14001EF1C (IppFillIpHeaderForFastSend_scrap.c)
 *     IppFillIpHeaderForFastSend @ 0x14001F118 (IppFillIpHeaderForFastSend.c)
 *     IppSlowSendDatagrams @ 0x14008FD10 (IppSlowSendDatagrams.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1400CCDE0 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IppLbLogAndDropPackets @ 0x1400ED5B4 (IppLbLogAndDropPackets.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        int *a9,
        __int64 a10)
{
  int *v10; // rdi
  __int64 v11; // r13
  __int64 v12; // r15
  unsigned __int16 v13; // r9
  struct _NET_BUFFER *Alignment; // rsi
  char *v15; // r14
  _QWORD *v16; // r12
  __int64 v17; // rcx
  unsigned int CurrentMdlOffset; // eax
  ULONG DataLength; // r13d
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  __int64 v22; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  int v24; // ecx
  __int16 v25; // ax
  char v26; // cl
  _QWORD *v27; // rsi
  char v28; // cl
  char v29; // r8
  __int64 v30; // rax
  char *v31; // r14
  unsigned __int8 v32; // al
  __int64 v33; // r14
  _QWORD *v34; // r12
  __int64 v35; // rcx
  _QWORD *i; // r13
  _QWORD *v37; // rsi
  __int64 ClonePacket; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // eax
  char v42; // [rsp+88h] [rbp-59h]
  unsigned __int16 v43; // [rsp+8Ah] [rbp-57h]
  __int64 *v44; // [rsp+90h] [rbp-51h]
  __int64 v45; // [rsp+98h] [rbp-49h]
  __int128 v46; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-31h] BYREF
  __int64 *v48; // [rsp+B8h] [rbp-29h]
  __int64 v49; // [rsp+118h] [rbp+37h]
  unsigned int v50; // [rsp+120h] [rbp+3Fh]

  v50 = a2;
  v49 = a1;
  v10 = a9;
  v11 = a4;
  v42 = 0;
  v12 = *(_QWORD *)a4;
  v47 = 0LL;
  v13 = *(_WORD *)(a5 + 28);
  v44 = *(__int64 **)(v11 + 32);
  v45 = *(_QWORD *)(v11 + 40);
  v48 = &v47;
  v43 = v13;
  v46 = 0LL;
  if ( !a9 )
  {
    v42 = 1;
    v39 = *a8;
    v40 = 84 * v39;
    v41 = v39 + 1;
    a2 = v50;
    v10 = &a8[v40 + 2];
    *a8 = v41;
    a1 = v49;
    a9 = v10;
  }
  if ( v12 )
  {
    while ( 1 )
    {
      Alignment = *(struct _NET_BUFFER **)(v12 + 8);
      v15 = 0LL;
      v16 = (_QWORD *)v12;
      if ( !a1 )
        goto LABEL_5;
      if ( !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(v11 + 8), v13, v12) )
        break;
      if ( v47 )
        IppLoopbackEnqueue(&v47, (int *)a5, 0);
      *(_QWORD *)v11 = v12;
      v12 = *(_QWORD *)v12;
      *v16 = 0LL;
      IppSlowSendDatagrams(v49, v11, 28LL);
      *(_QWORD *)v11 = v12;
LABEL_47:
      a2 = v50;
      a1 = v49;
      v13 = v43;
      if ( !v12 )
      {
        if ( v47 )
          IppLoopbackEnqueue(&v47, (int *)a5, 0);
        goto LABEL_50;
      }
    }
    a2 = v50;
LABEL_5:
    v17 = *(_QWORD *)(v12 + 320);
    if ( (_DWORD)v17 )
      *(_DWORD *)(v12 + 320) = v17 ^ (v17 ^ ((_DWORD)a2 << 20)) & 0x3FF00000;
    if ( Alignment )
    {
      while ( 1 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        DataLength = Alignment->DataLength;
        if ( CurrentMdlOffset < (unsigned int)a2 )
        {
          NdisRetreatNetBufferDataStart(Alignment, a2, 0, NetioAllocateMdl);
        }
        else
        {
          Alignment->DataOffset -= a2;
          Alignment->CurrentMdlOffset = CurrentMdlOffset - a2;
          Alignment->DataLength = a2 + DataLength;
        }
        CurrentMdl = Alignment->CurrentMdl;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        v22 = (__int64)&MappedSystemVa[Alignment->CurrentMdlOffset];
        if ( !v15 )
          v15 = &MappedSystemVa[Alignment->CurrentMdlOffset];
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(CurrentMdl, a2);
        v24 = HIDWORD(Alignment->ProtocolReserved[1]);
        if ( IsEnabledDeviceUsageNoInline )
          IppFillIpHeaderForFastSend(
            a5,
            a3,
            a10,
            (_DWORD)v44,
            a6,
            DataLength,
            v50,
            a7,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            v24 & 3,
            (v24 & 4) != 0,
            1,
            0,
            v12,
            v22);
        else
          IppFillIpHeaderForFastSend_scrap(
            a5,
            a3,
            *(_QWORD *)(a4 + 24),
            (_DWORD)v44,
            a6,
            DataLength,
            v50,
            a7,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            v24 & 3,
            (v24 & 4) != 0,
            1,
            0,
            v12,
            v22);
        v25 = *(_WORD *)(a4 + 56);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        if ( v25 == 17 )
        {
          v25 = 17;
          v26 = v42;
          if ( (__int64 *)a5 == &Ipv6Global && v42 )
          {
            a2 = v50;
            *(_WORD *)(v50 + v22 + 6) = -1;
            v25 = *(_WORD *)(a4 + 56);
            goto LABEL_22;
          }
        }
        else
        {
          v26 = v42;
        }
        a2 = v50;
LABEL_22:
        if ( !Alignment )
        {
          v10 = a9;
          v11 = a4;
          goto LABEL_24;
        }
      }
    }
    v25 = *(_WORD *)(v11 + 56);
    v26 = v42;
LABEL_24:
    if ( v26 )
    {
      if ( v25 == 6 )
      {
        *(_DWORD *)(v12 + 144) |= 4u;
      }
      else if ( v25 == 17 )
      {
        *(_DWORD *)(v12 + 144) |= 8u;
      }
    }
    if ( !*(_DWORD *)(v12 + 208) )
      *(_QWORD *)(v12 + 208) = *((unsigned int *)v44 + 3);
    v27 = (_QWORD *)v12;
    v12 = *(_QWORD *)v12;
    *v27 = 0LL;
    memset(v10, 0, 0x150uLL);
    *((_BYTE *)v10 + 184) |= 0x10u;
    v28 = *((_BYTE *)v10 + 88);
    v29 = *((_BYTE *)v10 + 185);
    *((_QWORD *)v10 + 1) = v27;
    v10[9] = -1;
    v10[10] = 255;
    *((_BYTE *)v10 + 88) = v28 ^ (v28 ^ (2 * a6)) & 4;
    v10[27] = -1;
    *((_BYTE *)v10 + 185) = (v29 | 0x40) ^ ((2 * a6) ^ (v29 | 0x40)) & 8;
    *((_BYTE *)v10 + 186) ^= (*((_BYTE *)v10 + 186) ^ (2 * a6)) & 0x40;
    v10[47] = **(_DWORD **)(v11 + 16);
    v10[49] = *(_DWORD *)(v11 + 60);
    memmove(v10 + 58, (const void *)v44[2], *(unsigned __int16 *)(*(_QWORD *)(a5 + 16) + 6LL));
    *((_QWORD *)v10 + 31) = v10 + 58;
    v10[64] = 1;
    v10[8] = *(unsigned __int16 *)(v11 + 56);
    *((_QWORD *)v10 + 26) = v44;
    v30 = *v44;
    *((_QWORD *)v10 + 28) = *v44;
    *((_QWORD *)v10 + 27) = v45;
    *((_QWORD *)v10 + 25) = **(_QWORD **)(v30 + 8);
    *((_QWORD *)v10 + 35) = v15;
    if ( (int *)a5 == &Ipv4Global )
      v31 = v15 + 12;
    else
      v31 = v15 + 8;
    *((_QWORD *)v10 + 33) = v31;
    if ( v44 && (v44[5] & 0x10) != 0 )
    {
      *((_BYTE *)v10 + 88) &= ~4u;
      *((_BYTE *)v10 + 89) |= 8u;
    }
    if ( v10[9] == -1 )
    {
      if ( v10[64] == 3 )
      {
        v10[9] = 1;
      }
      else
      {
        v32 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v10 + 27) + 8LL) + 448LL);
        if ( !v32 )
          v32 = *(_BYTE *)(*((_QWORD *)v10 + 25) + 65LL);
        v10[9] = v32;
      }
    }
    if ( v10[10] == 255 )
      v10[10] = 0;
    v33 = *((_QWORD *)v10 + 1);
    *((_WORD *)v10 + 30) = *(_WORD *)(a5 + 40);
    *((_QWORD *)&v46 + 1) = &v46;
    *(_QWORD *)&v46 = 0LL;
    if ( (*(_DWORD *)(v33 + 144) & 0xC) != 0 && v10[64] == 1 )
      *((_BYTE *)v10 + 186) |= 8u;
    v34 = *(_QWORD **)(v33 + 8);
    if ( *v34 )
    {
      for ( i = *(_QWORD **)(v33 + 8); i; i = (_QWORD *)*i )
      {
        v37 = (_QWORD *)*i;
        *i = 0LL;
        *(_QWORD *)(v33 + 8) = i;
        ClonePacket = IppCreateClonePacket(v10);
        *i = v37;
        *(_QWORD *)(v33 + 8) = v34;
        if ( !ClonePacket )
        {
          if ( (_QWORD)v46 )
          {
            IppLbLogAndDropPackets(a5, v46, 264LL, 3758113087LL);
            *(_QWORD *)&v46 = 0LL;
            *((_QWORD *)&v46 + 1) = &v46;
          }
          break;
        }
        *(_OWORD *)(ClonePacket + 16) = 0LL;
        **((_QWORD **)&v46 + 1) = ClonePacket;
        *((_QWORD *)&v46 + 1) = ClonePacket;
      }
      IppCompleteAndFreePacketList(v10, 0);
      v11 = a4;
    }
    else
    {
      v35 = IppPendPacket(v10);
      if ( v35 )
      {
        **((_QWORD **)&v46 + 1) = v35;
        *((_QWORD *)&v46 + 1) = v35;
      }
      else
      {
        IppLbLogAndDropPackets(a5, v10, 264LL, 3758113086LL);
      }
    }
    if ( (_QWORD)v46 )
    {
      *v48 = v46;
      v48 = (__int64 *)*((_QWORD *)&v46 + 1);
    }
    goto LABEL_47;
  }
LABEL_50:
  if ( v42 )
    --*a8;
}
