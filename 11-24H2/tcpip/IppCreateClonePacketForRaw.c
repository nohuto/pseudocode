/*
 * XREFs of IppCreateClonePacketForRaw @ 0x14001E510
 * Callers:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IppCreateClonePacket @ 0x14001E1A0 (IppCreateClonePacket.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppLogPacketDiscard @ 0x1400D02E0 (IppLogPacketDiscard.c)
 *     IppCopyNetBufferListInfo @ 0x1400D14E8 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x140127354 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

_QWORD *__fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  unsigned int v5; // ebp
  __int64 v8; // r13
  _BYTE *v9; // r12
  _QWORD *v10; // rsi
  unsigned __int8 v12; // bp
  __int64 ClonePacket; // rax
  int v14; // r8d
  _QWORD *v15; // rdx
  __int64 v16; // rax
  struct _NET_BUFFER *v17; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v19; // r8
  __int64 *v20; // rdi
  __int64 *v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rax
  int v24; // edx
  int v25; // r8d
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rcx
  char *v29; // rax
  char *v30; // rdi
  _QWORD *v31; // rbp
  __int16 v32; // ax
  __int64 v33; // rcx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-78h]
  __int64 v35; // [rsp+A0h] [rbp+8h] BYREF
  _QWORD *v36; // [rsp+A8h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 216);
  v5 = *(_DWORD *)(a1 + 48);
  if ( v3 && *(_DWORD *)v3 == 1634496585 )
    v8 = **(_QWORD **)(v3 + 16);
  else
    v8 = *(_QWORD *)(a1 + 248);
  if ( (int *)a2 == &Ipv4Global )
  {
    v9 = *(_BYTE **)(a1 + 280);
    if ( v9 )
    {
      if ( (unsigned __int8)(v9[9] - 50) <= 1u )
      {
        v12 = 4 * (*v9 & 0xF);
        ClonePacket = IppCreateClonePacket(a1);
        v10 = (_QWORD *)ClonePacket;
        if ( !ClonePacket )
        {
          if ( a3 )
          {
            IppLogPacketDiscard(
              *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 4LL),
              *(unsigned int *)(a1 + 44),
              *(_QWORD *)(a1 + 264),
              v8,
              264,
              1,
              1,
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
              0,
              -536854222);
            IppCompleteAndFreePacketList((_QWORD *)a1, 0);
          }
          return 0LL;
        }
        v15 = (_QWORD *)(ClonePacket + 8);
        v36 = (_QWORD *)(ClonePacket + 8);
        if ( (byte_1402339C3 & 8) != 0 )
        {
          McTemplateK0ppqq_EtwWriteTransfer(
            *(unsigned __int16 *)(a1 + 104),
            (_DWORD)v15,
            v14,
            *(_QWORD *)(a1 + 8),
            *v15,
            *(_WORD *)(a1 + 104),
            *(_WORD *)(a2 + 28));
          v15 = v10 + 1;
        }
        else
        {
          v36 = (_QWORD *)(ClonePacket + 8);
        }
        v16 = *v15;
        v10[10] = 0LL;
        LODWORD(v35) = v12;
        v17 = *(struct _NET_BUFFER **)(v16 + 8);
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
            if ( byte_1402339C3 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCPIP_MEMORY_FAILURES,
                v19,
                L"retreat IPv4 clone header (IPNG)");
            if ( a3 )
            {
              BugCheckOnFailure[0] = 264;
              IppLogPacketDiscard(
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 4LL),
                *(unsigned int *)(a1 + 44),
                *(_QWORD *)(a1 + 264),
                v8,
                *(_QWORD *)BugCheckOnFailure,
                1,
                1,
                *v36,
                *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
                0,
                -536854221);
              IppCompleteAndFreePacketList((_QWORD *)a1, 0);
            }
            v35 = 0LL;
            v20 = &v35;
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
            if ( v35 )
              NetioDereferenceNetBufferListChain(v35, 0LL);
            return 0LL;
          }
          v15 = v36;
        }
        v27 = *(_QWORD *)(*v15 + 8LL);
        v28 = *(_QWORD *)(v27 + 8);
        if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
          v29 = *(char **)(v28 + 24);
        else
          v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
        v30 = &v29[*(unsigned int *)(v27 + 16)];
        memmove(v30, v9, v12);
        v31 = v36;
        v30[9] = *(_BYTE *)(a1 + 44);
        v32 = *(_WORD *)(*(_QWORD *)(*v31 + 8LL) + 24LL);
        *((_WORD *)v30 + 5) = 0;
        *((_WORD *)v30 + 1) = __ROR2__(v32, 8);
        v33 = *v31;
        *((_BYTE *)v10 + 185) &= ~0x80u;
        v10[35] = v30;
        LODWORD(v30) = v35;
        NetioAdvanceNetBuffer(*(_QWORD *)(v33 + 8), (unsigned int)v35);
        *((_DWORD *)v10 + 12) = (_DWORD)v30;
        if ( a3 )
        {
          IppCopyNetBufferListInfo(*v31, *(_QWORD *)(a1 + 8));
          IppCompleteAndFreePacketList((_QWORD *)a1, 0);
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
  v10 = (_QWORD *)v23;
  if ( (byte_1402339C3 & 8) != 0 )
    McTemplateK0ppqq_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 104),
      v24,
      v25,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(v23 + 8),
      *(_WORD *)(a1 + 104),
      *(_WORD *)(a2 + 28));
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
