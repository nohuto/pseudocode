/*
 * XREFs of IppCreateClonePacketForRaw
 * Callers:
 *     IppProcessDeliverList
 *     IppReceiveHeaderBatch
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppCopyNetBufferListInfo
 *     IppCreateClonePacket
 *     IppFreePacket
 *     IppLogPacketDiscard
 *     McTemplateK0ppqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     NetioAdvanceNetBuffer
 */

_QWORD *__fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  unsigned int v5; // ebp
  unsigned int *v8; // r13
  _BYTE *v9; // r12
  _QWORD *v10; // rsi
  unsigned __int8 v12; // bp
  _OWORD *ClonePacket; // rax
  __int64 v14; // r8
  __int64 *v15; // rdx
  __int64 v16; // rax
  _NET_BUFFER *v17; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v19; // r8
  __int64 *v20; // rdi
  __int64 *v21; // rax
  _QWORD *v22; // rbx
  _OWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rcx
  char *v29; // rax
  char *v30; // rdi
  __int64 *v31; // rbp
  __int16 v32; // ax
  __int64 v33; // rcx
  __int64 v34; // [rsp+A0h] [rbp+8h] BYREF
  __int64 *v35; // [rsp+A8h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 216);
  v5 = *(_DWORD *)(a1 + 48);
  if ( v3 && *(_DWORD *)v3 == 1634496585 )
  {
    v8 = **(unsigned int ***)(v3 + 16);
  }
  else
  {
    v8 = *(unsigned int **)(a1 + 248);
  }
  if ( (int *)a2 == &Ipv4Global )
  {
    v9 = *(_BYTE **)(a1 + 280);
    if ( v9 )
    {
      if ( (unsigned __int8)(v9[9] - 50) <= 1u )
      {
        v12 = 4 * (*v9 & 0xF);
        ClonePacket = IppCreateClonePacket(a1);
        v10 = ClonePacket;
        if ( !ClonePacket )
        {
          if ( a3 )
          {
            IppLogPacketDiscard(
              *(_WORD *)(*(_QWORD *)(a2 + 16) + 4LL),
              *(_DWORD *)(a1 + 44),
              *(unsigned int **)(a1 + 264),
              v8,
              264,
              1,
              1,
              *(_QWORD *)(a1 + 8),
              *(_DWORD **)(*(_QWORD *)(a1 + 224) + 8LL),
              0,
              -536854222);
            IppCompleteAndFreePacketList(a1, 0LL);
          }
          return 0LL;
        }
        v15 = (__int64 *)ClonePacket + 1;
        v35 = (__int64 *)ClonePacket + 1;
        if ( (unk_1402339C3 & 8) != 0 )
        {
          McTemplateK0ppqq_EtwWriteTransfer(
            *(unsigned __int16 *)(a1 + 104),
            (__int64)v15,
            v14,
            *(_QWORD *)(a1 + 8),
            *v15,
            *(unsigned __int16 *)(a1 + 104),
            *(unsigned __int16 *)(a2 + 28));
          v15 = v10 + 1;
        }
        else
        {
          v35 = (__int64 *)ClonePacket + 1;
        }
        v16 = *v15;
        v10[10] = 0LL;
        LODWORD(v34) = v12;
        v17 = *(_NET_BUFFER **)(v16 + 8);
        CurrentMdlOffset = v17->CurrentMdlOffset;
        if ( CurrentMdlOffset >= v12 )
        {
          v17->DataOffset -= v12;
          v17->DataLength += v12;
          v17->CurrentMdlOffset = CurrentMdlOffset - v12;
        }
        else
        {
          if ( NdisRetreatNetBufferDataStart(v17, v12, 0, NetioAllocateMdl) < 0 )
          {
            if ( unk_1402339C3 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v19,
                L"retreat IPv4 clone header (IPNG)");
            }
            if ( a3 )
            {
              IppLogPacketDiscard(
                *(_WORD *)(*(_QWORD *)(a2 + 16) + 4LL),
                *(_DWORD *)(a1 + 44),
                *(unsigned int **)(a1 + 264),
                v8,
                264,
                1,
                1,
                *v35,
                *(_DWORD **)(*(_QWORD *)(a1 + 224) + 8LL),
                0,
                -536854221);
              IppCompleteAndFreePacketList(a1, 0LL);
            }
            v34 = 0LL;
            v20 = &v34;
            do
            {
              v21 = (__int64 *)v10[1];
              v22 = (_QWORD *)*v10;
              if ( v21 )
              {
                *v20 = (__int64)v21;
                v20 = v21;
              }
              IppFreePacket(v10);
              v10 = v22;
            }
            while ( v22 );
            if ( v34 )
            {
              NetioDereferenceNetBufferListChain(v34, 0LL);
            }
            return 0LL;
          }
          v15 = v35;
        }
        v27 = *(_QWORD *)(*v15 + 8);
        v28 = *(_QWORD *)(v27 + 8);
        if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
        {
          v29 = *(char **)(v28 + 24);
        }
        else
        {
          v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v30 = &v29[*(unsigned int *)(v27 + 16)];
        memmove(v30, v9, v12);
        v31 = v35;
        v30[9] = *(_BYTE *)(a1 + 44);
        v32 = *(_WORD *)(*(_QWORD *)(*v31 + 8) + 24LL);
        *((_WORD *)v30 + 5) = 0;
        *((_WORD *)v30 + 1) = __ROR2__(v32, 8);
        v33 = *v31;
        *((_BYTE *)v10 + 185) &= ~0x80u;
        v10[35] = v30;
        LODWORD(v30) = v34;
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v33 + 8), v34);
        *((_DWORD *)v10 + 12) = (_DWORD)v30;
        if ( a3 )
        {
          IppCopyNetBufferListInfo(*v31, *(_QWORD *)(a1 + 8));
          IppCompleteAndFreePacketList(a1, 0LL);
        }
        return v10;
      }
    }
  }
  if ( a3 )
  {
    v10 = (_QWORD *)a1;
    *(_QWORD *)(a1 + 80) = 0LL;
    return v10;
  }
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v5, 0LL);
  v23 = IppCreateClonePacket(a1);
  v10 = v23;
  if ( (unk_1402339C3 & 8) != 0 )
  {
    McTemplateK0ppqq_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 104),
      v24,
      v25,
      *(_QWORD *)(a1 + 8),
      *((_QWORD *)v23 + 1),
      *(unsigned __int16 *)(a1 + 104),
      *(unsigned __int16 *)(a2 + 28));
  }
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v5);
  if ( v10 )
  {
    v26 = v10[1];
    v10[10] = 0LL;
    NetioAdvanceNetBufferList(v26, v5);
    *((_DWORD *)v10 + 12) = v5;
    return v10;
  }
  return 0LL;
}
