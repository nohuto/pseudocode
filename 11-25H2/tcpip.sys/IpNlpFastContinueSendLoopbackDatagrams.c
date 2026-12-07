/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppSendDatagramsCommon
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacket
 *     IppFillIpHeaderForFastSend
 *     IppFillIpHeaderForFastSend_scrap
 *     IppLbLogAndDropPackets
 *     IppLoopbackEnqueue
 *     IppPendPacket
 *     IppSlowSendDatagrams
 *     memmove
 *     memset
 *     WfpTlShimInspectFastLoopbackSendDatagram
 */

void __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        _QWORD *a1,
        ULONG a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        int *a9,
        UINT8 *a10)
{
  int *v10; // rdi
  __int64 v11; // r13
  __int64 v12; // r15
  __int16 v13; // r9
  __int64 *v14; // rsi
  char *v15; // r14
  _QWORD *v16; // r12
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // r13d
  __int64 v20; // rcx
  char *v21; // rax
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
  _OWORD *v35; // rcx
  _QWORD *i; // r13
  _QWORD *v37; // rsi
  _OWORD *ClonePacket; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // eax
  char v42; // [rsp+88h] [rbp-59h]
  __int16 v43; // [rsp+8Ah] [rbp-57h]
  __int64 v44; // [rsp+90h] [rbp-51h]
  __int64 v45; // [rsp+98h] [rbp-49h]
  __int128 v46; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-31h] BYREF
  __int64 *v48; // [rsp+B8h] [rbp-29h]
  _QWORD *v49; // [rsp+118h] [rbp+37h]
  ULONG v50; // [rsp+120h] [rbp+3Fh]

  v50 = a2;
  v49 = a1;
  v10 = a9;
  v11 = a4;
  v42 = 0;
  v12 = *(_QWORD *)a4;
  v47 = 0LL;
  v13 = *(_WORD *)(a5 + 28);
  v44 = *(_QWORD *)(v11 + 32);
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
      v14 = *(__int64 **)(v12 + 8);
      v15 = 0LL;
      v16 = (_QWORD *)v12;
      if ( !a1 )
      {
        goto LABEL_5;
      }
      if ( !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(v11 + 8), v13, v12) )
      {
        break;
      }
      if ( v47 )
      {
        IppLoopbackEnqueue(&v47, (int *)a5, 0);
      }
      *(_QWORD *)v11 = v12;
      v12 = *(_QWORD *)v12;
      *v16 = 0LL;
      IppSlowSendDatagrams(v49, (__int64 **)v11, 28LL);
      *(_QWORD *)v11 = v12;
LABEL_47:
      a2 = v50;
      a1 = v49;
      v13 = v43;
      if ( !v12 )
      {
        if ( v47 )
        {
          IppLoopbackEnqueue(&v47, (int *)a5, 0);
        }
        goto LABEL_50;
      }
    }
    a2 = v50;
LABEL_5:
    v17 = *(_QWORD *)(v12 + 320);
    if ( (_DWORD)v17 )
    {
      *(_DWORD *)(v12 + 320) = v17 ^ (v17 ^ (a2 << 20)) & 0x3FF00000;
    }
    if ( v14 )
    {
      while ( 1 )
      {
        v18 = *((_DWORD *)v14 + 4);
        v19 = *((_DWORD *)v14 + 6);
        if ( v18 < a2 )
        {
          NdisRetreatNetBufferDataStart((PNET_BUFFER)v14, a2, 0, NetioAllocateMdl);
        }
        else
        {
          *((_DWORD *)v14 + 10) -= a2;
          *((_DWORD *)v14 + 4) = v18 - a2;
          *((_DWORD *)v14 + 6) = a2 + v19;
        }
        v20 = v14[1];
        if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
        {
          v21 = *(char **)(v20 + 24);
        }
        else
        {
          v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v22 = (__int64)&v21[*((unsigned int *)v14 + 4)];
        if ( !v15 )
        {
          v15 = &v21[*((unsigned int *)v14 + 4)];
        }
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        v24 = *((_DWORD *)v14 + 23);
        if ( IsEnabledDeviceUsageNoInline )
        {
          IppFillIpHeaderForFastSend(
            (int *)a5,
            a3,
            a10,
            v44,
            a6,
            v19,
            v50,
            a7,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            v24 & 3,
            (v24 & 4) != 0,
            1u,
            0,
            v12,
            v22);
        }
        else
        {
          IppFillIpHeaderForFastSend_scrap(
            (int *)a5,
            a3,
            *(_BYTE **)(a4 + 24),
            v44,
            a6,
            v19,
            v50,
            a7,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            v24 & 3,
            (v24 & 4) != 0,
            1u,
            0,
            v12,
            v22);
        }
        v25 = *(_WORD *)(a4 + 56);
        v14 = (__int64 *)*v14;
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
        if ( !v14 )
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
    {
      *(_QWORD *)(v12 + 208) = *(unsigned int *)(v44 + 12);
    }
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
    memmove(v10 + 58, *(const void **)(v44 + 16), *(unsigned __int16 *)(*(_QWORD *)(a5 + 16) + 6LL));
    *((_QWORD *)v10 + 31) = v10 + 58;
    v10[64] = 1;
    v10[8] = *(unsigned __int16 *)(v11 + 56);
    *((_QWORD *)v10 + 26) = v44;
    v30 = *(_QWORD *)v44;
    *((_QWORD *)v10 + 28) = *(_QWORD *)v44;
    *((_QWORD *)v10 + 27) = v45;
    *((_QWORD *)v10 + 25) = **(_QWORD **)(v30 + 8);
    *((_QWORD *)v10 + 35) = v15;
    if ( (int *)a5 == &Ipv4Global )
    {
      v31 = v15 + 12;
    }
    else
    {
      v31 = v15 + 8;
    }
    *((_QWORD *)v10 + 33) = v31;
    if ( v44 && (*(_DWORD *)(v44 + 40) & 0x10) != 0 )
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
        {
          v32 = *(_BYTE *)(*((_QWORD *)v10 + 25) + 65LL);
        }
        v10[9] = v32;
      }
    }
    if ( v10[10] == 255 )
    {
      v10[10] = 0;
    }
    v33 = *((_QWORD *)v10 + 1);
    *((_WORD *)v10 + 30) = *(_WORD *)(a5 + 40);
    *((_QWORD *)&v46 + 1) = &v46;
    *(_QWORD *)&v46 = 0LL;
    if ( (*(_DWORD *)(v33 + 144) & 0xC) != 0 && v10[64] == 1 )
    {
      *((_BYTE *)v10 + 186) |= 8u;
    }
    v34 = *(_QWORD **)(v33 + 8);
    if ( *v34 )
    {
      for ( i = *(_QWORD **)(v33 + 8); i; i = (_QWORD *)*i )
      {
        v37 = (_QWORD *)*i;
        *i = 0LL;
        *(_QWORD *)(v33 + 8) = i;
        ClonePacket = IppCreateClonePacket((__int64)v10);
        *i = v37;
        *(_QWORD *)(v33 + 8) = v34;
        if ( !ClonePacket )
        {
          if ( (_QWORD)v46 )
          {
            IppLbLogAndDropPackets(a5, (_QWORD *)v46, 264, -536854209);
            *(_QWORD *)&v46 = 0LL;
            *((_QWORD *)&v46 + 1) = &v46;
          }
          break;
        }
        ClonePacket[1] = 0LL;
        **((_QWORD **)&v46 + 1) = ClonePacket;
        *((_QWORD *)&v46 + 1) = ClonePacket;
      }
      IppCompleteAndFreePacketList(v10, 0LL);
      v11 = a4;
    }
    else
    {
      v35 = IppPendPacket((__int64)v10);
      if ( v35 )
      {
        **((_QWORD **)&v46 + 1) = v35;
        *((_QWORD *)&v46 + 1) = v35;
      }
      else
      {
        IppLbLogAndDropPackets(a5, v10, 264, -536854210);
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
  {
    --*a8;
  }
}
