/*
 * XREFs of IppProcessDeliverList @ 0x140008DF0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     TcpReceive @ 0x1400098A4 (TcpReceive.c)
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140009C30 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     IppPopGenericList @ 0x1400480C0 (IppPopGenericList.c)
 *     IppDiscardReceivedPackets @ 0x140061510 (IppDiscardReceivedPackets.c)
 *     IppInspectLocalDatagramsIn @ 0x14007DB10 (IppInspectLocalDatagramsIn.c)
 *     IppChecksumDatagram @ 0x1400C40D0 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1400C4180 (IppFillChecksumAtOffset.c)
 *     IgmpReceiveDatagrams @ 0x1400D5050 (IgmpReceiveDatagrams.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     Icmpv6ReceiveDatagrams @ 0x14010A370 (Icmpv6ReceiveDatagrams.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1401345DC (McTemplateK0qq_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r13
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64); // rax
  signed __int32 v10; // eax
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 (__fastcall *v14)(); // rax
  __int64 (__fastcall *v15)(_QWORD *, __int64, __int64); // r8
  __int64 v16; // r12
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r10
  char v21; // al
  __int64 v22; // r10
  int v23; // ecx
  int v24; // r9d
  unsigned int v25; // ecx
  int v26; // edx
  int v27; // r9d
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // r13
  int v31; // r15d
  int v32; // edi
  __int64 v33; // rax
  __int64 v34; // r10
  char v35; // al
  int v36; // ecx
  int v37; // r9d
  unsigned int v38; // ecx
  int v39; // edx
  int v40; // r9d
  unsigned int v41; // edx
  __int64 v42; // rax
  __int64 v43; // r15
  int v44; // r12d
  _QWORD *v45; // rcx
  int v46; // ecx
  int v47; // eax
  __int64 v48; // rcx
  __int64 ClonePacketForRaw; // rax
  __int64 v50; // r15
  int v51; // edi
  __int64 v52; // rax
  __int64 v53; // rax
  int v54; // ecx
  int v55; // ecx
  unsigned __int16 v56; // di
  unsigned __int16 v57; // ax
  unsigned __int16 v58; // di
  unsigned __int16 v59; // ax
  __int64 i; // rdi
  __int64 v61; // r11
  int v62; // r10d
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int16 v65; // bx
  unsigned __int16 v66; // ax
  unsigned __int64 v67; // rdx
  void (__fastcall *v68)(__int128 *); // rax
  int v69; // [rsp+28h] [rbp-81h]
  __int64 v70; // [rsp+70h] [rbp-39h] BYREF
  __int64 *v71; // [rsp+78h] [rbp-31h]
  __int64 v72; // [rsp+80h] [rbp-29h] BYREF
  __int64 *v73; // [rsp+88h] [rbp-21h]
  __int128 v74; // [rsp+90h] [rbp-19h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-9h]
  char v77; // [rsp+108h] [rbp+5Fh]

  v77 = a2;
  v6 = a4;
  v8 = a1 + 72 * (a2 + 7LL);
  if ( !*(_BYTE *)(v8 + 48) )
  {
    v9 = *(__int64 (__fastcall **)(__int64))(v8 + 8);
    if ( v9 )
    {
LABEL_6:
      v11 = *(_QWORD **)(v8 + 56);
      v12 = *(_QWORD *)a3;
      v75 = 0LL;
      v74 = 0LL;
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
      else if ( (*(_BYTE *)(v11[5] + 14LL) & 8) != 0 )
      {
        v72 = 0LL;
        v73 = &v72;
        v70 = 0LL;
        v71 = &v70;
        for ( i = IppPopGenericList(a3); i; v61 = 0LL )
        {
          if ( (*(_BYTE *)(i + 184) & 0x10) != 0 )
            v62 = v61;
          else
            v62 = *(_DWORD *)(*(_QWORD *)(i + 224) + 24LL);
          LOBYTE(v69) = *(_BYTE *)(i + 16) & 1;
          v63 = IppInspectLocalDatagramsIn(
                  *(unsigned int *)(*v11 + 24LL),
                  *(_QWORD *)(i + 32),
                  *(_QWORD *)(i + 24),
                  *(_QWORD *)(*(_QWORD *)(i + 224) + 8LL),
                  v62,
                  v69,
                  *(unsigned __int16 *)(v11[5] + 4LL),
                  v61,
                  *(_DWORD *)(i + 48));
          if ( v63 < 1 )
          {
            *v71 = i;
            v71 = (__int64 *)i;
          }
          else
          {
            if ( v63 == 1 )
            {
              v67 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
              ++*(_DWORD *)(v67 + *(_QWORD *)(*v11 + 20264LL) + 212);
              *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1071513340;
            }
            else if ( v63 == 2 )
            {
              *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741790;
            }
            *v73 = i;
            v73 = (__int64 *)i;
          }
          i = IppPopGenericList(a3);
        }
        v64 = v70;
        if ( v70 )
        {
          *(_QWORD *)&v74 = v11[4];
          v75 = v70;
          *((_QWORD *)&v74 + 1) = v61;
          v68 = *(void (__fastcall **)(__int128 *))(v11[5] + 16LL);
          if ( v68 )
          {
            v68(&v74);
            v64 = v70;
          }
        }
        if ( v72 )
        {
          **(_QWORD **)(a3 + 8) = v72;
          v64 = v70;
          *(_QWORD *)(a3 + 8) = v73;
        }
        if ( v64 )
        {
          **(_QWORD **)(a3 + 8) = v64;
          *(_QWORD *)(a3 + 8) = v71;
        }
        IppDereferenceNlClient(v11);
      }
      else
      {
        v13 = v11[4];
        v74 = v13;
        v75 = v12;
        v14 = *(__int64 (__fastcall **)())(v11[5] + 16LL);
        if ( v14 )
        {
          v15 = TcpNlClientReceiveDatagrams;
          if ( (char *)v14 == (char *)TcpNlClientReceiveDatagrams )
          {
            LOBYTE(v15) = 1;
            TcpReceive(v13, v12, v15, 0LL);
          }
          else if ( v14 == RawNlClientReceiveDatagrams )
          {
            RawReceiveDatagrams();
          }
          else
          {
            ((void (__fastcall *)(__int128 *))v14)(&v74);
          }
        }
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*v11 + 72LL * *(unsigned __int16 *)(v11[5] + 4LL) + 556),
               0xFFFFFFFE) == 3 )
        {
          if ( KeGetCurrentIrql() )
            IoQueueWorkItem((PIO_WORKITEM)v11[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v11);
          else
            IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v11);
        }
      }
      goto LABEL_14;
    }
    while ( 1 )
    {
      v10 = *(_DWORD *)(v8 + 52);
      if ( (v10 & 1) != 0 )
        break;
      if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 52), v10 + 2, v10) )
      {
        v9 = *(__int64 (__fastcall **)(__int64))(v8 + 8);
        goto LABEL_6;
      }
    }
  }
  v8 = 0LL;
  if ( (byte_1402339C3 & 1) != 0 )
    McTemplateK0qq_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_PROTOCOL_HANDLER_NOT_FOUND,
      &MICROSOFT_TCPIP_PROVIDER,
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
      a2);
  v45 = *(_QWORD **)a3;
  if ( *(_QWORD *)a3 )
  {
    do
    {
      *(_DWORD *)(v45[1] + 140LL) = -1073741250;
      v45 = (_QWORD *)*v45;
    }
    while ( v45 );
  }
LABEL_14:
  v16 = a6;
LABEL_15:
  v17 = 6LL;
  while ( 1 )
  {
    v18 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
      break;
    *(_QWORD *)a3 = *(_QWORD *)v18;
    *(_QWORD *)v18 = 0LL;
    if ( *(_QWORD *)(a3 + 8) == v18 )
      *(_QWORD *)(a3 + 8) = a3;
    v19 = *(_QWORD *)(v18 + 8);
    if ( v19 )
    {
      v32 = *(_DWORD *)(v19 + 140);
      if ( v6 )
      {
        if ( v32 != -1071513340 && v32 != -1073741790 && v32 != -1073741250 && v32 != -1073741249 && v32 != 1073741862 )
        {
          v33 = *(_QWORD *)(v18 + 296);
          if ( v33 )
          {
            v34 = *(_QWORD *)(v33 + 8);
            v35 = *(_BYTE *)(v18 + 17);
            v36 = *(_DWORD *)(v34 + 136);
            v37 = v36 | 0x2000000;
            v38 = v36 & 0xFDFFFFFF;
            if ( (v35 & 1) == 0 )
              v37 = v38;
            v39 = v37;
            v40 = v37 | 0x100000;
            v41 = v39 & 0xFFEFFFFF;
            if ( (v35 & 2) == 0 )
              v40 = v41;
            *(_DWORD *)(v34 + 136) = v40;
            if ( (v35 & 4) != 0 )
            {
              v53 = WfpNblInfoGet(v34);
              if ( v53 )
                *(_DWORD *)(v53 + 4) |= 1u;
            }
            else
            {
              v42 = WfpNblInfoGet(v34);
              if ( v42 )
                *(_DWORD *)(v42 + 4) &= ~1u;
            }
            v43 = *(_QWORD *)(v18 + 296);
            v44 = *(_DWORD *)(v43 + 44);
            if ( (v44 == 17 || v44 == 6) && (*(_BYTE *)(v43 + 186) & 8) != 0 )
            {
              v58 = 16;
              if ( v44 != 6 )
                v58 = 6;
              IppFillChecksumAtOffset(0LL, v58, *(_QWORD *)(*(_QWORD *)(v43 + 8) + 8LL));
              v59 = IppChecksumDatagram(
                      *(_QWORD *)(*(_QWORD *)(v43 + 8) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 8LL) + 24LL),
                      **(_QWORD **)(*(_QWORD *)(v43 + 224) + 16LL),
                      (int)v43 + 232,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v44,
                      0);
              IppFillChecksumAtOffset(v59, v58, *(_QWORD *)(*(_QWORD *)(v43 + 8) + 8LL));
              *(_BYTE *)(v43 + 186) &= ~8u;
            }
            v17 = 6LL;
            **(_QWORD **)(v6 + 8) = *(_QWORD *)(v18 + 296);
            *(_QWORD *)(v6 + 8) = *(_QWORD *)(v18 + 296);
          }
          goto LABEL_49;
        }
        if ( v8 && (byte_1402339C3 & 8) != 0 )
          McTemplateK0qqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_PROTOCOL_HANDLER_ERROR,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
            v77,
            v32);
        v48 = *(_QWORD *)(v18 + 296);
        if ( v48 )
        {
          **(_QWORD **)(v16 + 8) = v48;
          *(_QWORD *)(v16 + 8) = *(_QWORD *)(v18 + 296);
          *(_QWORD *)(v18 + 296) = 0LL;
        }
        LOBYTE(v17) = 1;
        ClonePacketForRaw = IppCreateClonePacketForRaw(v18, a1, v17);
        v50 = ClonePacketForRaw;
        v17 = 6LL;
        if ( ClonePacketForRaw )
        {
          switch ( v32 )
          {
            case -1073741249:
              *(_DWORD *)(ClonePacketForRaw + 304) = 4;
              break;
            case -1071513340:
              *(_DWORD *)(ClonePacketForRaw + 304) = 9;
              break;
            case 1073741862:
              *(_DWORD *)(ClonePacketForRaw + 304) = 256;
              break;
            case -1073741250:
              *(_DWORD *)(ClonePacketForRaw + 304) = 3;
              if ( *(__int64 **)(*(_QWORD *)(ClonePacketForRaw + 200) + 40LL) == &Ipv6Global )
              {
                *(_DWORD *)(ClonePacketForRaw + 308) = _byteswap_ulong(*(unsigned __int16 *)(ClonePacketForRaw + 290));
                goto LABEL_81;
              }
              break;
            default:
              *(_DWORD *)(ClonePacketForRaw + 304) = 11;
              break;
          }
          *(_DWORD *)(ClonePacketForRaw + 308) = 0;
LABEL_81:
          *(_DWORD *)(*(_QWORD *)(ClonePacketForRaw + 8) + 140LL) = -1073741250;
          if ( *(_DWORD *)(ClonePacketForRaw + 320) == *(_DWORD *)(ClonePacketForRaw + 48) )
          {
            v51 = *(_DWORD *)(ClonePacketForRaw + 44);
            if ( (v51 == 17 || v51 == 6) && (*(_BYTE *)(ClonePacketForRaw + 186) & 8) != 0 )
            {
              v65 = 16;
              if ( v51 != 6 )
                v65 = 6;
              IppFillChecksumAtOffset(0LL, v65, *(_QWORD *)(*(_QWORD *)(ClonePacketForRaw + 8) + 8LL));
              v66 = IppChecksumDatagram(
                      *(_QWORD *)(*(_QWORD *)(v50 + 8) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 8LL) + 24LL),
                      **(_QWORD **)(*(_QWORD *)(v50 + 224) + 16LL),
                      (int)v50 + 232,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v51,
                      0);
              IppFillChecksumAtOffset(v66, v65, *(_QWORD *)(*(_QWORD *)(v50 + 8) + 8LL));
              *(_BYTE *)(v50 + 186) &= ~8u;
            }
          }
          **(_QWORD **)(v6 + 8) = v50;
          *(_QWORD *)(v6 + 8) = v50;
          goto LABEL_15;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v18 + 184) & 4) == 0 )
        {
          if ( v32 < 0 )
          {
            if ( v32 == -1071513340 )
              *(_DWORD *)(v18 + 304) = 9;
LABEL_66:
            v46 = *(_DWORD *)(v18 + 44);
            if ( v46 == 6 )
            {
              v47 = 5;
              goto LABEL_68;
            }
            v54 = v46 - 1;
            if ( !v54 )
              goto LABEL_132;
            v55 = v54 - 16;
            if ( !v55 )
            {
              v47 = 6;
              goto LABEL_68;
            }
            if ( v55 != 41 )
              v47 = 0;
            else
LABEL_132:
              v47 = 8;
LABEL_68:
            if ( (unsigned int)IppDiscardReceivedPackets(a1, *(_DWORD *)(v18 + 304), v18, 0, 0LL, v47, -536854220) )
            {
              if ( *(_DWORD *)(v18 + 304) == 256 )
                *(_DWORD *)(*(_QWORD *)(v18 + 8) + 140LL) = 0;
              **(_QWORD **)(v16 + 8) = v18;
              *(_QWORD *)(v16 + 8) = v18;
            }
            else
            {
              **(_QWORD **)(a5 + 8) = v18;
              *(_QWORD *)(a5 + 8) = v18;
            }
            goto LABEL_15;
          }
          if ( *(_DWORD *)(v18 + 304) == 11 )
            goto LABEL_66;
        }
LABEL_49:
        v16 = a6;
        *(_DWORD *)(*(_QWORD *)(v18 + 8) + 140LL) = 0;
        **(_QWORD **)(a6 + 8) = v18;
        *(_QWORD *)(a6 + 8) = v18;
      }
    }
    else
    {
      v20 = *(_QWORD *)(v18 + 296);
      if ( v20 )
      {
        v21 = *(_BYTE *)(v18 + 17);
        v22 = *(_QWORD *)(v20 + 8);
        v23 = *(_DWORD *)(v22 + 136);
        v24 = v23 | 0x2000000;
        v25 = v23 & 0xFDFFFFFF;
        if ( (v21 & 1) == 0 )
          v24 = v25;
        v26 = v24;
        v27 = v24 | 0x100000;
        v28 = v26 & 0xFFEFFFFF;
        if ( (v21 & 2) == 0 )
          v27 = v28;
        *(_DWORD *)(v22 + 136) = v27;
        if ( (v21 & 4) != 0 )
        {
          v52 = WfpNblInfoGet(v22);
          if ( v52 )
            *(_DWORD *)(v52 + 4) |= 1u;
        }
        else
        {
          v29 = WfpNblInfoGet(v22);
          if ( v29 )
            *(_DWORD *)(v29 + 4) &= ~1u;
        }
        v30 = *(_QWORD *)(v18 + 296);
        v31 = *(_DWORD *)(v30 + 44);
        if ( (v31 == 17 || v31 == 6) && (*(_BYTE *)(v30 + 186) & 8) != 0 )
        {
          v56 = 16;
          if ( v31 != 6 )
            v56 = 6;
          IppFillChecksumAtOffset(0LL, v56, *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL));
          v57 = IppChecksumDatagram(
                  *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL),
                  **(_QWORD **)(*(_QWORD *)(v30 + 224) + 16LL),
                  (int)v30 + 232,
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                  v31,
                  0);
          IppFillChecksumAtOffset(v57, v56, *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL));
          *(_BYTE *)(v30 + 186) &= ~8u;
        }
        v17 = 6LL;
        v6 = a4;
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v18 + 296);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v18 + 296);
        *(_QWORD *)(v18 + 296) = 0LL;
      }
      **(_QWORD **)(v16 + 8) = v18;
      *(_QWORD *)(v16 + 8) = v18;
    }
  }
}
