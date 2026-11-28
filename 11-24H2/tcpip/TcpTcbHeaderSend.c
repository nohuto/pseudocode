/*
 * XREFs of TcpTcbHeaderSend @ 0x1400A9E68
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpAcceptFin @ 0x140035A40 (TcpAcceptFin.c)
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpFlushDelay @ 0x1400A9A70 (TcpFlushDelay.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E950 (InetInspectQueryQoSFlowHandle.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpOptionsForTcbAckSend @ 0x1400A36B0 (TcpOptionsForTcbAckSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1400AB69C (TcpTcbKeepAliveSend.c)
 *     TcpTcbEcnCodepoint @ 0x1400ABCF0 (TcpTcbEcnCodepoint.c)
 *     TcpTcbEcnFlags @ 0x1400ABD80 (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1400ABEE0 (TcpComputeTcbRcvWnd.c)
 *     InetReferenceNextHopAf @ 0x1400AC0A0 (InetReferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1400ACC10 (NlppIsCachedPathInformationValid.c)
 *     OlmQueryBindingHandleByTcb @ 0x1400B4E14 (OlmQueryBindingHandleByTcb.c)
 *     TcpHeaderSizeForTcbAckSend @ 0x1400E7EC0 (TcpHeaderSizeForTcbAckSend.c)
 *     TcpTcbReassemblyDsackPending @ 0x1400F5F70 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer @ 0x1400F83E8 (McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x140108494 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x14013FDE0 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpTcbHeaderSend(_WORD *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // bl
  KIRQL v4; // r12
  __int16 v5; // ax
  __int128 v6; // rdi
  int v7; // r10d
  KSPIN_LOCK v8; // rcx
  int v9; // r10d
  ADDRESS_FAMILY v10; // bx
  ADDRESS_FAMILY v11; // r13
  char *v12; // rax
  int v13; // r9d
  _DWORD *v14; // r15
  char v15; // r8
  _DWORD *v16; // r12
  unsigned int v17; // ebp
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // ebp
  unsigned int v21; // ecx
  int v22; // ebx
  UCHAR v23; // al
  __int64 v24; // r8
  unsigned int v25; // ecx
  unsigned int v26; // eax
  int v27; // et2
  __int64 v28; // rcx
  unsigned __int8 v29; // r13
  unsigned int v30; // r15d
  __int64 v31; // rax
  _QWORD *v32; // rbp
  __int64 v33; // rbx
  PMDL *v34; // r12
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rcx
  PVOID v39; // rax
  __int64 v40; // rbx
  unsigned int v41; // r12d
  char v42; // al
  __int64 v43; // r15
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int16 v47; // r12
  __int64 v48; // rdx
  __int16 v49; // ax
  volatile signed __int64 *v50; // rbx
  int v51; // edx
  __int64 BindingHandleByTcb; // rax
  __int64 v53; // rdx
  PMDL v54; // rax
  ULONG v55; // eax
  __int64 v56; // rcx
  unsigned int v57; // eax
  __int64 v58; // rcx
  unsigned int v59; // edx
  unsigned int *v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-118h]
  ULONG Priority[2]; // [rsp+28h] [rbp-110h]
  char v65; // [rsp+C0h] [rbp-78h]
  char v66; // [rsp+C0h] [rbp-78h]
  char v68; // [rsp+C2h] [rbp-76h]
  ULONG BufferSize; // [rsp+C4h] [rbp-74h] BYREF
  unsigned int v70; // [rsp+C8h] [rbp-70h]
  __int64 v71; // [rsp+D0h] [rbp-68h]
  __int128 v72; // [rsp+D8h] [rbp-60h] BYREF
  _QWORD v73[2]; // [rsp+E8h] [rbp-50h] BYREF

  v3 = a2;
  v65 = a2;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a3;
  v5 = SpinLock[402];
  *(_QWORD *)&v6 = SpinLock;
  v70 = a2;
  if ( (v5 & 8) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 192 * a2 + 100);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v6 + 804) < 0) && (byte_1402339C3 & 0x10) != 0 )
    {
      v73[1] = 0LL;
      v73[0] = v6;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v73,
        v6,
        4,
        0LL);
    }
  }
  else
  {
    *((_QWORD *)&v6 + 1) = 0LL;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v5 & 0x80u) != 0) )
    {
      v72 = 0LL;
      if ( byte_1402339C2 < 0 )
      {
        v7 = *((_DWORD *)SpinLock + 30);
        v8 = *((_QWORD *)SpinLock + 3);
        v9 = v7 & 8;
        if ( v9 )
        {
          v11 = 23;
          v10 = 23;
        }
        else
        {
          v10 = *(_WORD *)(v8 + 24);
          v11 = v10;
        }
        v68 = v9 != 0;
        v12 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v8 + 24),
                v9 != 0,
                1,
                *(const IN_ADDR **)(*(_QWORD *)(v6 + 32) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v6 + 32) + 8LL),
                *(_WORD *)(v6 + 118));
        v13 = *(_DWORD *)(v6 + 112);
        v14 = (_DWORD *)(v6 + 716);
        v15 = *(_BYTE *)(v6 + 752);
        v16 = (_DWORD *)(v6 + 712);
        v71 = (__int64)v12;
        if ( v13 < 4 )
        {
          v20 = *(unsigned __int16 *)(v6 + 780) << v15;
        }
        else
        {
          v17 = *(unsigned __int16 *)(v6 + 778);
          v18 = (*v14 + (*v16 >> 3)) / 0x3E8u;
          if ( v17 <= v18 )
            v17 = (*v14 + (*v16 >> 3)) / 0x3E8u;
          v19 = v18 + 56;
          v20 = v17 << v15;
          if ( v19 > v20 )
            v20 = v19;
        }
        v21 = *(_DWORD *)(v6 + 772);
        if ( v21 - 1 <= 0xFFFFFFFD && (v51 = *(_DWORD *)(v6 + 748), v21 < v51 + v20)
          || v13 < 4
          && *(_WORD *)(v6 + 780) == 1000
          && *(_BYTE *)(v6 + 789) == 4
          && (v51 = *(_DWORD *)(v6 + 748), v21 = 21000, v51 + v20 > 0x5208) )
        {
          v20 = v21 - v51;
        }
        v72 = v6;
        if ( v20 > 0xEA60 )
          LOBYTE(v20) = 96;
        v22 = SOCKADDR_SIZE(v10);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v6 + 24),
          v68,
          **(_QWORD **)(v6 + 32),
          *(unsigned __int16 *)(v6 + 116));
        v23 = SOCKADDR_SIZE(v11);
        McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v23,
          (unsigned int)&v72,
          v6,
          *(_DWORD *)(v6 + 196),
          *(_DWORD *)(v6 + 160),
          0,
          *(_DWORD *)(v6 + 140),
          *v16 >> 3,
          *v14 >> 2,
          v20,
          *(_DWORD *)(v6 + 544),
          *(_DWORD *)(v6 + 504),
          *(_DWORD *)(v6 + 112),
          (*(_DWORD *)(v6 + 124) >> 18) & 3,
          *(_DWORD *)(v6 + 136),
          *(_DWORD *)(v6 + 144),
          *(_DWORD *)(v6 + 944),
          *(_BYTE *)(v6 + 792) >> 7,
          *(_DWORD *)(v6 + 760),
          v23,
          v24,
          v22,
          v71);
        v3 = v65;
        v4 = a3;
      }
    }
    v25 = *(unsigned __int8 *)(v6 + 787);
    v26 = *(unsigned __int8 *)(v6 + 180);
    *(_DWORD *)(v6 + 120) &= ~0x1000u;
    v27 = v26 % v25;
    v28 = *(unsigned int *)(v6 + 184);
    *(_BYTE *)(v6 + 180) = v27;
    if ( !(unsigned __int8)NlppIsCachedPathInformationValid(v28, *(_QWORD *)(v6 + 32)) )
      TcpUpdatePathInfoTcb(v6, 0LL, 0LL);
    if ( (v3 & 4) != 0 )
    {
      v29 = 20;
      LOWORD(v30) = 0;
    }
    else
    {
      v29 = TcpHeaderSizeForTcbAckSend(v6);
      v30 = (unsigned int)TcpComputeTcbRcvWnd(v6) >> *(_BYTE *)(v6 + 801);
      if ( v30 > 0xFFFF )
        LOWORD(v30) = -1;
    }
    *(_QWORD *)Priority = 0LL;
    BugCheckOnFailure = TcpSendDatagramsComplete;
    v31 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v29);
    v32 = (_QWORD *)v31;
    if ( v31 )
    {
      v33 = *(_QWORD *)(v31 + 8);
      v34 = *(PMDL **)(v33 + 32);
      if ( *(char *)(*(_QWORD *)(v6 + 32) + 40LL) < 0 )
      {
        BufferSize = 64;
        v54 = NetioAllocateMdl(&BufferSize);
        *v34 = v54;
        if ( v54 )
        {
          v54->Next = 0LL;
          NetioExtendNetBuffer(v33, BufferSize);
          v55 = BufferSize;
          *(_DWORD *)(v33 + 24) -= BufferSize;
          *(_DWORD *)(v33 + 88) += v55;
          *(_DWORD *)(v33 + 92) |= 0x80u;
        }
      }
      v32[26] = *(unsigned int *)(v6 + 64);
      v32[21] = InetInspectQueryQoSFlowHandle(*(_QWORD *)(v6 + 904));
      if ( *(_QWORD *)(v6 + 1112) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v36, v35) )
        v32[35] = *(_QWORD *)(*(_QWORD *)(v6 + 1112) + 88LL);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipTransferActivityIDToNBL(v32, v6, 23LL);
      v37 = v32[1];
      v71 = v37;
      v38 = *(_QWORD *)(v37 + 8);
      if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
        v39 = *(PVOID *)(v38 + 24);
      else
        v39 = MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000000u);
      v40 = (__int64)v39 + *(unsigned int *)(v37 + 16);
      *(_WORD *)v40 = *(_WORD *)(v6 + 116);
      *(_WORD *)(v40 + 2) = *(_WORD *)(v6 + 118);
      if ( *(_DWORD *)(v6 + 160) )
        v41 = *(_DWORD *)(v6 + 140);
      else
        v41 = *(_DWORD *)(v6 + 136);
      *(_DWORD *)(v40 + 4) = _byteswap_ulong(v41);
      *(_DWORD *)(v40 + 8) = _byteswap_ulong(*(_DWORD *)(v6 + 528));
      v42 = TcpTcbEcnFlags(v6, v41, 0LL);
      *(_WORD *)(v40 + 14) = __ROR2__(v30, 8);
      v43 = v71;
      v66 = v42 | v65;
      *(_BYTE *)(v40 + 13) = v66;
      *(_BYTE *)(v40 + 12) = 4 * (v29 & 0xFC);
      *(_WORD *)(v40 + 16) = 0;
      TcpTcbEcnCodepoint(v6, v41, 0LL, v43 + 80, BugCheckOnFailure, *(_QWORD *)Priority);
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v45, v44) )
      {
        if ( *(_QWORD *)(v6 + 40) )
        {
          if ( (*(_BYTE *)(v6 + 804) & 0x40) == 0 )
          {
            BindingHandleByTcb = OlmQueryBindingHandleByTcb(v6);
            if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            {
              v53 = v32[2];
              v46 = *(unsigned __int16 *)(v53 + 10);
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 8)) <= 1 )
                __fastfail(0xEu);
              *(_QWORD *)(v46 + v53 + 16) = v6;
              *(_WORD *)(v6 + 804) |= 0x40u;
              *(_DWORD *)(v43 + 92) |= 8u;
            }
          }
        }
        if ( (*(_DWORD *)(v43 + 92) & 8) == 0 )
          *(_QWORD *)(*(unsigned __int16 *)(v32[2] + 10LL) + v32[2] + 16LL) = 0LL;
      }
      if ( (v66 & 4) == 0 && (*(_DWORD *)(v6 + 120) & 0x800) != 0 && (int)(*(_DWORD *)(v6 + 148) - v41) > 0 )
      {
        *(_BYTE *)(v40 + 13) |= 0x20u;
        if ( *(_DWORD *)(v6 + 148) - v41 > 0xFFFF )
          *(_WORD *)(v40 + 18) = -1;
        else
          *(_WORD *)(v40 + 18) = __ROR2__(*(_WORD *)(v6 + 148) - v41, 8);
      }
      else
      {
        *(_WORD *)(v40 + 18) = 0;
      }
      if ( v29 == 20 )
      {
        v47 = 0;
      }
      else
      {
        LOBYTE(v46) = v29;
        TcpOptionsForTcbAckSend(v6, v40, v46, v70);
        v47 = 1;
      }
      v48 = 192LL * v70;
      ++*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 128LL) + v48 + 56);
      if ( (v66 & 4) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 128LL) + v48 + 68);
      if ( (*(_BYTE *)(v6 + 776) & 0x20) != 0 )
      {
        v56 = *(_QWORD *)(*(_QWORD *)(v6 + 928) + 40LL);
        v57 = *(_DWORD *)(v6 + 544);
        if ( *(_DWORD *)(v56 + 4) > v57 )
          *(_DWORD *)(v56 + 4) = v57;
        v58 = *(_QWORD *)(v6 + 928);
        v59 = *(_DWORD *)(v6 + 544);
        v60 = *(unsigned int **)(v58 + 40);
        if ( *v60 < v59 )
        {
          *v60 = v59;
          v58 = *(_QWORD *)(v6 + 928);
          v59 = *(_DWORD *)(v6 + 544);
        }
        if ( *(_DWORD *)(v6 + 744) == *(_DWORD *)(v6 + 528)
          && (v61 = *(_QWORD *)(v58 + 40), *(_DWORD *)(v61 + 44) == v59) )
        {
          ++*(_DWORD *)(v61 + 12);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 928) + 40LL) + 40LL);
        }
        else
        {
          v62 = *(_QWORD *)(v58 + 40);
          if ( *(_DWORD *)(v62 + 40) )
          {
            *(_DWORD *)(v62 + 40) = 0;
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 928) + 40LL) + 8LL);
          }
        }
        if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v6) )
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 928) + 40LL) + 16LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 928) + 40LL) + 44LL) = *(_DWORD *)(v6 + 544);
      }
      v49 = *(_WORD *)(v6 + 776);
      if ( v49 && (v49 & 1) != 0 )
        ++*(_QWORD *)(**(_QWORD **)(v6 + 928) + 16LL);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          18LL,
          &WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
          v6,
          *(_DWORD *)(v6 + 528) - *(_DWORD *)(v6 + 744));
      }
      v50 = *(volatile signed __int64 **)(v6 + 920);
      *(_DWORD *)(v6 + 744) = *(_DWORD *)(v6 + 528);
      if ( v50 )
        InetReferenceNextHopAf(*(_QWORD *)(v6 + 24), v50);
      if ( (*(_DWORD *)(v6 + 120) & 0x4000) != 0 && (*(_BYTE *)(v6 + 124) & 2) == 0 )
        TcpTcbKeepAliveSend((PKSPIN_LOCK)v6);
      KeReleaseSpinLock((PKSPIN_LOCK)v6, a3);
      InetFastSendDatagramsOnPathAf(
        *(_QWORD *)(v6 + 24),
        (__int64)v32,
        0LL,
        0,
        *(_QWORD *)(v6 + 912),
        *(_QWORD *)(v6 + 32),
        (__int64)v50,
        6u,
        *(PKSPIN_LOCK *)(v6 + 904),
        (__int16 *)(v6 + 116),
        v29,
        16,
        v47,
        *(unsigned __int16 *)(v6 + 812),
        *(_WORD *)(v6 + 182),
        *(_DWORD *)(v6 + 444),
        a3 == 2,
        0,
        0LL,
        0LL);
      if ( v50 )
        InetDereferenceNextHopAf(*(_QWORD *)(v6 + 24), v50);
    }
    else if ( (*(_DWORD *)(v6 + 124) & 2) != 0 || (*(_DWORD *)(v6 + 120) & 0x4000) == 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v6, v4);
    }
    else
    {
      TcpTcbKeepAliveSend((PKSPIN_LOCK)v6);
      KeLowerIrql(v4);
    }
  }
}
