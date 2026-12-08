/*
 * XREFs of IppProcessDeliverList
 * Callers:
 *     IppReceiveHeaderBatch
 * Callees:
 *     _guard_dispatch_icall
 *     Icmpv6ReceiveDatagrams
 *     IgmpReceiveDatagrams
 *     IppChecksumDatagram
 *     IppCreateClonePacketForRaw
 *     IppDereferenceNlClient
 *     IppDetachNlClientCompleteWorkerRoutine
 *     IppDiscardReceivedPackets
 *     IppFillChecksumAtOffset
 *     IppInspectLocalDatagramsIn
 *     IppPopGenericList
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RawReceiveDatagrams
 *     TcpReceive
 */

void __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r13
  __int64 v8; // r14
  void (__fastcall *v9)(__int64); // rax
  signed __int32 v10; // eax
  PIO_WORKITEM *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  void (__fastcall *v14)(__int128 *); // rax
  __int64 v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // r10
  char v19; // al
  __int64 v20; // r10
  int v21; // ecx
  unsigned int v22; // r9d
  unsigned int v23; // ecx
  int v24; // r9d
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r13
  int v28; // r15d
  int v29; // edi
  __int64 v30; // rax
  __int64 v31; // r10
  char v32; // al
  int v33; // ecx
  unsigned int v34; // r9d
  unsigned int v35; // ecx
  int v36; // r9d
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r15
  int v40; // r12d
  _QWORD *v41; // rcx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rcx
  _QWORD *ClonePacketForRaw; // rax
  _QWORD *v46; // r15
  int v47; // edi
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // ecx
  int v51; // ecx
  unsigned __int16 v52; // di
  __int16 v53; // ax
  unsigned __int16 v54; // di
  __int16 v55; // ax
  _QWORD *i; // rdi
  unsigned __int8 *v57; // r11
  int v58; // r10d
  int v59; // eax
  __int64 v60; // rcx
  unsigned __int16 v61; // bx
  __int16 v62; // ax
  unsigned __int64 v63; // rdx
  void (__fastcall *v64)(__int128 *); // rax
  __int64 v65; // [rsp+20h] [rbp-89h]
  __int64 v66; // [rsp+48h] [rbp-61h]
  __int64 v67; // [rsp+70h] [rbp-39h] BYREF
  __int64 *v68; // [rsp+78h] [rbp-31h]
  __int64 v69; // [rsp+80h] [rbp-29h] BYREF
  __int64 *v70; // [rsp+88h] [rbp-21h]
  __int128 v71; // [rsp+90h] [rbp-19h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-9h]
  char v74; // [rsp+108h] [rbp+5Fh]

  v74 = a2;
  v6 = a4;
  v8 = a1 + 72 * (a2 + 7LL);
  if ( *(_BYTE *)(v8 + 48) )
  {
LABEL_50:
    v8 = 0LL;
    if ( (unk_1402339C3 & 1) != 0 )
    {
      LODWORD(v65) = a2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_PROTOCOL_HANDLER_NOT_FOUND,
        &MICROSOFT_TCPIP_PROVIDER,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
        v65);
    }
    v41 = *(_QWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      do
      {
        *(_DWORD *)(v41[1] + 140LL) = -1073741250;
        v41 = (_QWORD *)*v41;
      }
      while ( v41 );
    }
    goto LABEL_14;
  }
  v9 = *(void (__fastcall **)(__int64))(v8 + 8);
  if ( !v9 )
  {
    while ( 1 )
    {
      v10 = *(_DWORD *)(v8 + 52);
      if ( (v10 & 1) != 0 )
      {
        goto LABEL_50;
      }
      if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 52), v10 + 2, v10) )
      {
        v9 = *(void (__fastcall **)(__int64))(v8 + 8);
        break;
      }
    }
  }
  v11 = *(PIO_WORKITEM **)(v8 + 56);
  v12 = *(_QWORD *)a3;
  v72 = 0LL;
  v71 = 0LL;
  if ( v9 )
  {
    if ( v9 == Icmpv6ReceiveDatagrams )
    {
      Icmpv6ReceiveDatagrams(v12);
    }
    else if ( v9 == IgmpReceiveDatagrams )
    {
      IgmpReceiveDatagrams(v12);
    }
    else
    {
      v9(v12);
    }
  }
  else if ( (*((_BYTE *)v11[5] + 14) & 8) != 0 )
  {
    v69 = 0LL;
    v70 = &v69;
    v67 = 0LL;
    v68 = &v67;
    for ( i = IppPopGenericList(a3); i; v57 = 0LL )
    {
      if ( (i[23] & 0x10) != 0 )
      {
        v58 = (int)v57;
      }
      else
      {
        v58 = *(_DWORD *)(i[28] + 24LL);
      }
      v59 = IppInspectLocalDatagramsIn(
              *((_DWORD *)*v11 + 6),
              i[4],
              i[3],
              *(int ***)(i[28] + 8LL),
              v58,
              i[2] & 1,
              *((unsigned __int16 *)v11[5] + 2),
              v57,
              *((_DWORD *)i + 12),
              v66,
              *(KSPIN_LOCK **)(v8 + 64),
              (__int64)i,
              (NET_BUFFER_LIST *)i[1]);
      if ( v59 < 1 )
      {
        *v68 = (__int64)i;
        v68 = i;
      }
      else
      {
        if ( v59 == 1 )
        {
          v63 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
          ++*(_DWORD *)(v63 + *((_QWORD *)*v11 + 2533) + 212);
          *(_DWORD *)(i[1] + 140LL) = -1071513340;
        }
        else if ( v59 == 2 )
        {
          *(_DWORD *)(i[1] + 140LL) = -1073741790;
        }
        *v70 = (__int64)i;
        v70 = i;
      }
      i = IppPopGenericList(a3);
    }
    v60 = v67;
    if ( v67 )
    {
      *(_QWORD *)&v71 = v11[4];
      v72 = v67;
      *((_QWORD *)&v71 + 1) = v57;
      v64 = (void (__fastcall *)(__int128 *))*((_QWORD *)v11[5] + 2);
      if ( v64 )
      {
        v64(&v71);
        v60 = v67;
      }
    }
    if ( v69 )
    {
      **(_QWORD **)(a3 + 8) = v69;
      v60 = v67;
      *(_QWORD *)(a3 + 8) = v70;
    }
    if ( v60 )
    {
      **(_QWORD **)(a3 + 8) = v60;
      *(_QWORD *)(a3 + 8) = v68;
    }
    IppDereferenceNlClient(v11);
  }
  else
  {
    v13 = (__int64)v11[4];
    v71 = (unsigned __int64)v13;
    v72 = v12;
    v14 = (void (__fastcall *)(__int128 *))*((_QWORD *)v11[5] + 2);
    if ( v14 )
    {
      if ( (char *)v14 == (char *)TcpNlClientReceiveDatagrams )
      {
        TcpReceive(v13, v12, 1, 0LL);
      }
      else if ( (char *)v14 == (char *)RawNlClientReceiveDatagrams )
      {
        RawReceiveDatagrams(v13, v12);
      }
      else
      {
        v14(&v71);
      }
    }
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)*v11 + 18 * *((unsigned __int16 *)v11[5] + 2) + 139,
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
      {
        IoQueueWorkItem(v11[8], (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v11);
      }
      else
      {
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)v11);
      }
    }
  }
LABEL_14:
  v15 = a6;
  while ( 1 )
  {
    v16 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
    {
      break;
    }
    *(_QWORD *)a3 = *(_QWORD *)v16;
    *(_QWORD *)v16 = 0LL;
    if ( *(_QWORD *)(a3 + 8) == v16 )
    {
      *(_QWORD *)(a3 + 8) = a3;
    }
    v17 = *(_QWORD *)(v16 + 8);
    if ( v17 )
    {
      v29 = *(_DWORD *)(v17 + 140);
      if ( v6 )
      {
        if ( v29 == -1071513340 || v29 == -1073741790 || v29 == -1073741250 || v29 == -1073741249 || v29 == 1073741862 )
        {
          if ( v8 && (unk_1402339C3 & 8) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_PROTOCOL_HANDLER_ERROR,
              &MICROSOFT_TCPIP_PROVIDER,
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
              v74,
              v29);
          }
          v44 = *(_QWORD *)(v16 + 296);
          if ( v44 )
          {
            **(_QWORD **)(v15 + 8) = v44;
            *(_QWORD *)(v15 + 8) = *(_QWORD *)(v16 + 296);
            *(_QWORD *)(v16 + 296) = 0LL;
          }
          ClonePacketForRaw = IppCreateClonePacketForRaw(v16, a1, 1);
          v46 = ClonePacketForRaw;
          if ( ClonePacketForRaw )
          {
            switch ( v29 )
            {
              case -1073741249:
                *((_DWORD *)ClonePacketForRaw + 76) = 4;
                goto LABEL_79;
              case -1071513340:
                *((_DWORD *)ClonePacketForRaw + 76) = 9;
LABEL_79:
                *((_DWORD *)ClonePacketForRaw + 77) = 0;
                goto LABEL_80;
              case 1073741862:
                *((_DWORD *)ClonePacketForRaw + 76) = 256;
                goto LABEL_79;
            }
            if ( v29 != -1073741250 )
            {
              *((_DWORD *)ClonePacketForRaw + 76) = 11;
              goto LABEL_79;
            }
            *((_DWORD *)ClonePacketForRaw + 76) = 3;
            if ( *(__int64 **)(ClonePacketForRaw[25] + 40LL) != &Ipv6Global )
            {
              goto LABEL_79;
            }
            *((_DWORD *)ClonePacketForRaw + 77) = _byteswap_ulong(*((unsigned __int16 *)ClonePacketForRaw + 145));
LABEL_80:
            *(_DWORD *)(ClonePacketForRaw[1] + 140LL) = -1073741250;
            if ( *((_DWORD *)ClonePacketForRaw + 80) == *((_DWORD *)ClonePacketForRaw + 12) )
            {
              v47 = *((_DWORD *)ClonePacketForRaw + 11);
              if ( (v47 == 17 || v47 == 6) && (*((_BYTE *)ClonePacketForRaw + 186) & 8) != 0 )
              {
                v61 = 16;
                if ( v47 != 6 )
                {
                  v61 = 6;
                }
                IppFillChecksumAtOffset(0, v61, *(_QWORD *)(ClonePacketForRaw[1] + 8LL));
                v62 = IppChecksumDatagram(
                        *(_QWORD *)(v46[1] + 8LL),
                        *(_DWORD *)(*(_QWORD *)(v46[1] + 8LL) + 24LL),
                        **(_QWORD **)(v46[28] + 16LL),
                        (__int64)(v46 + 29),
                        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                        v47,
                        0);
                IppFillChecksumAtOffset(v62, v61, *(_QWORD *)(v46[1] + 8LL));
                *((_BYTE *)v46 + 186) &= ~8u;
              }
            }
            **(_QWORD **)(v6 + 8) = v46;
            *(_QWORD *)(v6 + 8) = v46;
          }
        }
        else
        {
          v30 = *(_QWORD *)(v16 + 296);
          if ( v30 )
          {
            v31 = *(_QWORD *)(v30 + 8);
            v32 = *(_BYTE *)(v16 + 17);
            v33 = *(_DWORD *)(v31 + 136);
            v34 = v33 | 0x2000000;
            v35 = v33 & 0xFDFFFFFF;
            if ( (v32 & 1) == 0 )
            {
              v34 = v35;
            }
            v37 = v34;
            v36 = v34 | 0x100000;
            LODWORD(v37) = v37 & 0xFFEFFFFF;
            if ( (v32 & 2) == 0 )
            {
              v36 = v37;
            }
            *(_DWORD *)(v31 + 136) = v36;
            if ( (v32 & 4) != 0 )
            {
              v49 = WfpNblInfoGet(v31, v37, 6LL);
              if ( v49 )
              {
                *(_DWORD *)(v49 + 4) |= 1u;
              }
            }
            else
            {
              v38 = WfpNblInfoGet(v31, v37, 6LL);
              if ( v38 )
              {
                *(_DWORD *)(v38 + 4) &= ~1u;
              }
            }
            v39 = *(_QWORD *)(v16 + 296);
            v40 = *(_DWORD *)(v39 + 44);
            if ( (v40 == 17 || v40 == 6) && (*(_BYTE *)(v39 + 186) & 8) != 0 )
            {
              v54 = 16;
              if ( v40 != 6 )
              {
                v54 = 6;
              }
              IppFillChecksumAtOffset(0, v54, *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL));
              v55 = IppChecksumDatagram(
                      *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL) + 24LL),
                      **(_QWORD **)(*(_QWORD *)(v39 + 224) + 16LL),
                      v39 + 232,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v40,
                      0);
              IppFillChecksumAtOffset(v55, v54, *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL));
              *(_BYTE *)(v39 + 186) &= ~8u;
            }
            **(_QWORD **)(v6 + 8) = *(_QWORD *)(v16 + 296);
            *(_QWORD *)(v6 + 8) = *(_QWORD *)(v16 + 296);
          }
LABEL_48:
          v15 = a6;
          *(_DWORD *)(*(_QWORD *)(v16 + 8) + 140LL) = 0;
          **(_QWORD **)(a6 + 8) = v16;
          *(_QWORD *)(a6 + 8) = v16;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v16 + 184) & 4) != 0 )
        {
          goto LABEL_48;
        }
        if ( v29 >= 0 )
        {
          if ( *(_DWORD *)(v16 + 304) != 11 )
          {
            goto LABEL_48;
          }
        }
        else if ( v29 == -1071513340 )
        {
          *(_DWORD *)(v16 + 304) = 9;
        }
        v42 = *(_DWORD *)(v16 + 44);
        if ( v42 == 6 )
        {
          v43 = 5;
        }
        else
        {
          v50 = v42 - 1;
          if ( !v50 )
          {
            goto LABEL_131;
          }
          v51 = v50 - 16;
          if ( v51 )
          {
            if ( v51 != 41 )
            {
              v43 = 0;
              goto LABEL_67;
            }
LABEL_131:
            v43 = 8;
            goto LABEL_67;
          }
          v43 = 6;
        }
LABEL_67:
        if ( (unsigned int)IppDiscardReceivedPackets(a1, *(_DWORD *)(v16 + 304), v16, 0LL, 0LL, v43, -536854220) )
        {
          if ( *(_DWORD *)(v16 + 304) == 256 )
          {
            *(_DWORD *)(*(_QWORD *)(v16 + 8) + 140LL) = 0;
          }
          **(_QWORD **)(v15 + 8) = v16;
          *(_QWORD *)(v15 + 8) = v16;
        }
        else
        {
          **(_QWORD **)(a5 + 8) = v16;
          *(_QWORD *)(a5 + 8) = v16;
        }
      }
    }
    else
    {
      v18 = *(_QWORD *)(v16 + 296);
      if ( v18 )
      {
        v19 = *(_BYTE *)(v16 + 17);
        v20 = *(_QWORD *)(v18 + 8);
        v21 = *(_DWORD *)(v20 + 136);
        v22 = v21 | 0x2000000;
        v23 = v21 & 0xFDFFFFFF;
        if ( (v19 & 1) == 0 )
        {
          v22 = v23;
        }
        v25 = v22;
        v24 = v22 | 0x100000;
        LODWORD(v25) = v25 & 0xFFEFFFFF;
        if ( (v19 & 2) == 0 )
        {
          v24 = v25;
        }
        *(_DWORD *)(v20 + 136) = v24;
        if ( (v19 & 4) != 0 )
        {
          v48 = WfpNblInfoGet(v20, v25, 6LL);
          if ( v48 )
          {
            *(_DWORD *)(v48 + 4) |= 1u;
          }
        }
        else
        {
          v26 = WfpNblInfoGet(v20, v25, 6LL);
          if ( v26 )
          {
            *(_DWORD *)(v26 + 4) &= ~1u;
          }
        }
        v27 = *(_QWORD *)(v16 + 296);
        v28 = *(_DWORD *)(v27 + 44);
        if ( (v28 == 17 || v28 == 6) && (*(_BYTE *)(v27 + 186) & 8) != 0 )
        {
          v52 = 16;
          if ( v28 != 6 )
          {
            v52 = 6;
          }
          IppFillChecksumAtOffset(0, v52, *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL));
          v53 = IppChecksumDatagram(
                  *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL) + 24LL),
                  **(_QWORD **)(*(_QWORD *)(v27 + 224) + 16LL),
                  v27 + 232,
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                  v28,
                  0);
          IppFillChecksumAtOffset(v53, v52, *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL));
          *(_BYTE *)(v27 + 186) &= ~8u;
        }
        v6 = a4;
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v16 + 296);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v16 + 296);
        *(_QWORD *)(v16 + 296) = 0LL;
      }
      **(_QWORD **)(v15 + 8) = v16;
      *(_QWORD *)(v15 + 8) = v16;
    }
  }
}
