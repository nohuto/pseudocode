/*
 * XREFs of RawReceiveDatagrams
 * Callers:
 *     IppProcessDeliverList
 *     RawNlClientReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     IpProtoToPktMonPacketType
 *     McTemplateK0ppq_EtwWriteTransfer
 *     PktMonClientNblDrop
 *     RawBeginDelivery
 *     RawDeliverDatagrams
 *     RawDereferenceEndpoint
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  ULONG v4; // edx
  _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v7; // rbx
  __int64 i; // r14
  _QWORD *v9; // rsi
  _QWORD *j; // rdx
  __int64 v11; // rbx
  __int64 PktMonContext; // rax
  __int64 v13; // r15
  int v14; // r12d
  int v15; // r14d
  __int64 k; // rbx
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rbx
  unsigned __int64 v20; // rcx
  ULONG v21; // edx
  _NET_BUFFER *v22; // rcx
  ULONG v23; // r8d
  __int16 v24; // ax
  _QWORD *v25; // rax
  __int64 v26; // rax
  __int16 v27; // dx
  __int64 v28; // rax
  __int128 *v29; // rax
  __int128 v30; // xmm0
  _OWORD *v31; // rax
  int v32; // eax
  int v33; // r8d
  __int64 v34; // r10
  _OWORD *v35; // r9
  __int64 v36; // [rsp+40h] [rbp-49h] BYREF
  int v37; // [rsp+48h] [rbp-41h]
  _BYTE v38[20]; // [rsp+4Ch] [rbp-3Dh] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v40[3]; // [rsp+78h] [rbp-11h] BYREF

  v2 = a2;
  if ( !*(_QWORD *)(a2 + 80) )
  {
    *(_QWORD *)(a2 + 80) = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v4 = *(_DWORD *)(a2 + 48);
      v5 = *(_NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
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
    v7 = *(int *)(v2 + 44);
    v36 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_140230FB8 )
    {
      ;
    }
    for ( i = v7; ; i = 0LL )
    {
      v9 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      v37 = 0;
      *(_OWORD *)v38 = 0LL;
      for ( j = (_QWORD *)*v9; j != v9; j = (_QWORD *)*j )
      {
        v11 = (__int64)(j - 4);
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v24 = *(_WORD *)(v11 + 104);
          if ( !v24 || v24 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
            v25 = (_QWORD *)*j;
            if ( *(_QWORD **)(*j + 8LL) != j )
            {
              goto LABEL_49;
            }
            *(_QWORD *)&v38[4] = *j;
            *(_QWORD *)&v38[12] = j;
            v25[1] = &v38[4];
            *j = &v38[4];
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            RawDeliverDatagrams(a1, v11, v2, &v36);
            RawDereferenceEndpoint(v11);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_140230FB8 )
            {
              ;
            }
            v26 = *(_QWORD *)&v38[4];
            j = *(_QWORD **)&v38[12];
            if ( *(_BYTE **)(*(_QWORD *)&v38[4] + 8LL) != &v38[4] || **(_BYTE ***)&v38[12] != &v38[4] )
            {
LABEL_49:
              __fastfail(3u);
            }
            **(_QWORD **)&v38[12] = *(_QWORD *)&v38[4];
            *(_QWORD *)(v26 + 8) = j;
          }
        }
      }
      if ( !i )
      {
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = *(_QWORD *)(v2 + 32);
    v14 = *(_DWORD *)(v2 + 44);
    v15 = 0;
    for ( k = v2; k != v36; k = *(_QWORD *)k )
    {
      v17 = *(_QWORD *)(k + 8);
      if ( v17 && *(_DWORD *)(v17 + 140) )
      {
        LODWORD(PktMonContext) = HIDWORD(KeGetPcr()[1].LockArray);
        ++v15;
        v18 = 5 * PktMonContext;
        HIDWORD(PktMonContext) = HIDWORD(TcpipTransportDropCounters);
        ++*((_QWORD *)TcpipTransportDropCounters + 8 * v18 + 4);
        if ( (unk_1402338A6 & 0x40) != 0 )
        {
          InetLogPacketDrop(k, *(_WORD *)(a1 + 24), *(_DWORD *)(k + 44), 0, 0, 4);
        }
        if ( byte_14022EB20 )
        {
          if ( *(_QWORD *)(k + 8) )
          {
            PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(k + 56));
            if ( PktMonContext )
            {
              if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
              {
                v27 = *(_WORD *)(a1 + 24);
                memset(v40, 0, sizeof(v40));
                if ( v27 != 2 || !*(_QWORD *)(k + 80) )
                {
                  BYTE8(v40[2]) = *(_BYTE *)(k + 44);
                  v28 = *(_QWORD *)(k + 32);
                  LOWORD(v40[0]) = v27;
                  v29 = **(__int128 ***)(v28 + 16);
                  if ( v27 == 23 )
                  {
                    v30 = *v29;
                    v31 = *(_OWORD **)(k + 24);
                    *(_OWORD *)((char *)v40 + 8) = v30;
                    *(_OWORD *)((char *)&v40[1] + 8) = *v31;
                  }
                  else
                  {
                    DWORD2(v40[0]) = *(_DWORD *)v29;
                    DWORD2(v40[1]) = **(_DWORD **)(k + 24);
                  }
                  IpProtoToPktMonPacketType(*(_DWORD *)(k + 44));
                }
                if ( byte_14022EB20 )
                {
                  v32 = InetToPktMonDropReason(4);
                  v35 = v40;
                  if ( v33 == 3 )
                  {
                    v35 = 0LL;
                  }
                  PktMonClientNblDrop(v34, *(_QWORD *)(k + 8), v33, (__int64)v35, 1, 1, v32, -536852732);
                }
              }
              InetReleasePktMonContext(a1, *(void **)(k + 56));
            }
          }
        }
        if ( *(_QWORD *)(v17 + 24) && (unk_1402338A3 & 8) != 0 )
        {
          McTemplateK0ppq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_CLONE_DROPPED,
            &MICROSOFT_TCPIP_PROVIDER);
        }
      }
      if ( !v36 && (v14 != *(_DWORD *)(k + 44) || v13 != *(_QWORD *)(k + 32)) )
      {
        v36 = k;
        RawBeginDelivery(a1, k);
        break;
      }
    }
    v19 = v2;
    v2 = v36;
    v20 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_DWORD *)(v20 + *(_QWORD *)(a1 + 128) + 8) += v15;
    do
    {
      if ( *(_QWORD *)(v19 + 80) )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v21 = *(_DWORD *)(v19 + 48);
          v22 = *(_NET_BUFFER **)(*(_QWORD *)(v19 + 8) + 8LL);
          if ( v21 )
          {
            v23 = v21 + v22->CurrentMdlOffset;
            if ( v23 >= *(_DWORD *)(v22->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v22, v21, 0, 0LL);
            }
            else
            {
              v22->DataOffset += v21;
              v22->DataLength -= v21;
              v22->CurrentMdlOffset = v23;
            }
          }
        }
      }
      v19 = *(_QWORD *)v19;
    }
    while ( v19 != v2 );
  }
  while ( v2 );
}
