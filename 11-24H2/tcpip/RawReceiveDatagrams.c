/*
 * XREFs of RawReceiveDatagrams @ 0x140009D60
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     RawNlClientReceiveDatagrams @ 0x1400FAE60 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     RawDereferenceEndpoint @ 0x140064F68 (RawDereferenceEndpoint.c)
 *     InetGetPktMonContext @ 0x140067BD4 (InetGetPktMonContext.c)
 *     InetReleasePktMonContext @ 0x140067C38 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x140067C90 (InetLogPacketDrop.c)
 *     RawDeliverDatagrams @ 0x140068980 (RawDeliverDatagrams.c)
 *     RawBeginDelivery @ 0x140069280 (RawBeginDelivery.c)
 *     IpProtoToPktMonPacketType @ 0x1400D02B0 (IpProtoToPktMonPacketType.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D0BD0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     InetToPktMonDropReason @ 0x14012C878 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  ULONG v4; // edx
  struct _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v7; // rbx
  __int64 i; // r14
  _QWORD *v9; // rsi
  _QWORD *j; // rdx
  _QWORD *v11; // rbx
  __int64 PktMonContext; // rax
  __int64 v13; // r15
  int v14; // r12d
  int v15; // r14d
  __int64 *k; // rbx
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 *v20; // rbx
  unsigned __int64 v21; // rcx
  ULONG v22; // edx
  struct _NET_BUFFER *v23; // rcx
  ULONG v24; // r8d
  __int16 v25; // ax
  _QWORD *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rax
  __int128 *v31; // rax
  __int128 v32; // xmm0
  _OWORD *v33; // rax
  int v34; // eax
  int v35; // r8d
  int v36; // r10d
  _OWORD *v37; // r9
  __int64 *v38; // [rsp+40h] [rbp-49h] BYREF
  int v39; // [rsp+48h] [rbp-41h]
  _BYTE v40[20]; // [rsp+4Ch] [rbp-3Dh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v42[3]; // [rsp+78h] [rbp-11h] BYREF

  v2 = a2;
  if ( !a2[10] )
  {
    a2[10] = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v4 = *((_DWORD *)a2 + 12);
      v5 = *(struct _NET_BUFFER **)(v2[1] + 8);
      CurrentMdlOffset = v5->CurrentMdlOffset;
      if ( CurrentMdlOffset < v4 )
      {
        NdisRetreatNetBufferDataStart(v5, v4, 0, NetioAllocateMdl);
      }
      else
      {
        v5->DataOffset -= v4;
        v5->DataLength += v4;
        v5->CurrentMdlOffset = CurrentMdlOffset - v4;
      }
    }
  }
  do
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = *((int *)v2 + 11);
    v38 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1402310D8 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v9 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      v39 = 0;
      *(_OWORD *)v40 = 0LL;
      for ( j = (_QWORD *)*v9; j != v9; j = (_QWORD *)*j )
      {
        v11 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v25 = *((_WORD *)v11 + 52);
          if ( !v25 || v25 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
            v26 = (_QWORD *)*j;
            if ( *(_QWORD **)(*j + 8LL) != j )
              goto LABEL_49;
            *(_QWORD *)&v40[4] = *j;
            *(_QWORD *)&v40[12] = j;
            v26[1] = &v40[4];
            *j = &v40[4];
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            RawDeliverDatagrams(a1, v11, v2, &v38);
            RawDereferenceEndpoint(v11);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1402310D8 )
              ;
            v27 = *(_QWORD *)&v40[4];
            j = *(_QWORD **)&v40[12];
            if ( *(_BYTE **)(*(_QWORD *)&v40[4] + 8LL) != &v40[4] || **(_BYTE ***)&v40[12] != &v40[4] )
LABEL_49:
              __fastfail(3u);
            **(_QWORD **)&v40[12] = *(_QWORD *)&v40[4];
            *(_QWORD *)(v27 + 8) = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = v2[4];
    v14 = *((_DWORD *)v2 + 11);
    v15 = 0;
    for ( k = v2; k != v38; k = (__int64 *)*k )
    {
      v17 = k[1];
      if ( v17 && *(_DWORD *)(v17 + 140) )
      {
        LODWORD(PktMonContext) = HIDWORD(KeGetPcr()[1].LockArray);
        ++v15;
        v18 = 5 * PktMonContext;
        HIDWORD(PktMonContext) = HIDWORD(TcpipTransportDropCounters);
        ++*((_QWORD *)TcpipTransportDropCounters + 8 * v18 + 4);
        if ( (byte_1402339C6 & 0x40) != 0 )
          PktMonContext = InetLogPacketDrop((_DWORD)k, *(unsigned __int16 *)(a1 + 24), *((_DWORD *)k + 11), 0, 0, 4);
        if ( byte_14022EC10 )
        {
          if ( k[1] )
          {
            PktMonContext = InetGetPktMonContext(a1, k[7]);
            if ( PktMonContext )
            {
              if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
              {
                v28 = *(unsigned __int16 *)(a1 + 24);
                memset(v42, 0, sizeof(v42));
                if ( (_WORD)v28 == 2 && k[10] )
                {
                  v29 = 3LL;
                }
                else
                {
                  BYTE8(v42[2]) = *((_BYTE *)k + 44);
                  v30 = k[4];
                  LOWORD(v42[0]) = v28;
                  v31 = **(__int128 ***)(v30 + 16);
                  if ( (_WORD)v28 == 23 )
                  {
                    v32 = *v31;
                    v33 = (_OWORD *)k[3];
                    *(_OWORD *)((char *)v42 + 8) = v32;
                    *(_OWORD *)((char *)&v42[1] + 8) = *v33;
                  }
                  else
                  {
                    DWORD2(v42[0]) = *(_DWORD *)v31;
                    DWORD2(v42[1]) = *(_DWORD *)k[3];
                  }
                  v29 = (unsigned int)IpProtoToPktMonPacketType(*((unsigned int *)k + 11));
                }
                if ( byte_14022EC10 )
                {
                  v34 = InetToPktMonDropReason(4LL, v28, v29);
                  v37 = v42;
                  if ( v35 == 3 )
                    LODWORD(v37) = 0;
                  PktMonClientNblDrop(v36, k[1], v35, (_DWORD)v37, 1, 1, v34, -536852732);
                }
              }
              PktMonContext = InetReleasePktMonContext(a1, k[7]);
            }
          }
        }
        v19 = *(_QWORD *)(v17 + 24);
        if ( v19 && (byte_1402339C3 & 8) != 0 )
          PktMonContext = McTemplateK0ppq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCPIP_CLONE_DROPPED,
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                            v19,
                            v17,
                            0);
      }
      if ( !v38 && (v14 != *((_DWORD *)k + 11) || v13 != k[4]) )
      {
        v38 = k;
        RawBeginDelivery(a1, k);
        break;
      }
    }
    v20 = v2;
    v2 = v38;
    v21 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_DWORD *)(v21 + *(_QWORD *)(a1 + 128) + 8) += v15;
    do
    {
      if ( v20[10] )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v22 = *((_DWORD *)v20 + 12);
          v23 = *(struct _NET_BUFFER **)(v20[1] + 8);
          if ( v22 )
          {
            v24 = v22 + v23->CurrentMdlOffset;
            if ( v24 >= *(_DWORD *)(v23->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v23, v22, 0, 0LL);
            }
            else
            {
              v23->DataOffset += v22;
              v23->DataLength -= v22;
              v23->CurrentMdlOffset = v24;
            }
          }
        }
      }
      v20 = (__int64 *)*v20;
    }
    while ( v20 != v2 );
  }
  while ( v2 );
}
