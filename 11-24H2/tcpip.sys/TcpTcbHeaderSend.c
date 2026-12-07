/*
 * XREFs of TcpTcbHeaderSend
 * Callers:
 *     TcpAcceptFin
 *     TcpFlushDelay
 *     TcpInjectFin
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectQueryQoSFlowHandle
 *     InetReferenceNextHopAf
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     OlmQueryBindingHandleByTcb
 *     SOCKADDR_SIZE
 *     TcpComputeTcbRcvWnd
 *     TcpHeaderSizeForTcbAckSend
 *     TcpipTransferActivityIDToNBL
 *     TcpOptionsForTcbAckSend
 *     TcpTcbEcnCodepoint
 *     TcpTcbEcnFlags
 *     TcpTcbKeepAliveSend
 *     TcpTcbReassemblyDsackPending
 *     TcpUpdatePathInfoTcb
 *     WPP_SF_qD
 */

void __fastcall TcpTcbHeaderSend(_WORD *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // bl
  KIRQL v4; // r12
  __int16 v5; // ax
  GUID v6; // rdi
  int v7; // r10d
  KSPIN_LOCK v8; // rcx
  int v9; // r10d
  ADDRESS_FAMILY v10; // bx
  ADDRESS_FAMILY v11; // r13
  SOCKADDR_IN6_LH *v12; // rax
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
  int v28; // ecx
  unsigned __int8 v29; // r13
  unsigned int v30; // r15d
  __int64 v31; // rax
  __int64 *v32; // rbp
  __int64 v33; // rbx
  MDL **v34; // r12
  __int64 v35; // rbx
  __int64 v36; // rcx
  PVOID v37; // rax
  __int64 v38; // rbx
  unsigned int v39; // r12d
  char v40; // al
  __int64 v41; // r15
  __int16 v42; // r12
  __int64 v43; // rdx
  __int16 v44; // ax
  unsigned int *v45; // rbx
  int v46; // edx
  __int64 BindingHandleByTcb; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  MDL *v50; // rax
  ULONG v51; // eax
  __int64 v52; // rcx
  unsigned int v53; // eax
  __int64 v54; // rcx
  unsigned int v55; // edx
  unsigned int *v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-118h]
  char v60; // [rsp+C0h] [rbp-78h]
  char v61; // [rsp+C0h] [rbp-78h]
  char v63; // [rsp+C2h] [rbp-76h]
  ULONG BufferSize; // [rsp+C4h] [rbp-74h] BYREF
  unsigned int v65; // [rsp+C8h] [rbp-70h]
  __int64 v66; // [rsp+D0h] [rbp-68h]
  GUID v67; // [rsp+D8h] [rbp-60h] BYREF
  GUID v68; // [rsp+E8h] [rbp-50h] BYREF

  v3 = a2;
  v60 = a2;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a3;
  v5 = SpinLock[402];
  *(_QWORD *)&v6.Data1 = SpinLock;
  v65 = a2;
  if ( (v5 & 8) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 192 * a2 + 100);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(*(_QWORD *)&v6.Data1 + 804LL) < 0)
      && (unk_1402339C3 & 0x10) != 0 )
    {
      *(_QWORD *)v68.Data4 = 0LL;
      *(_QWORD *)&v68.Data1 = *(_QWORD *)&v6.Data1;
      McTemplateK0pqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SILENTMODE,
        &v68,
        *(_QWORD *)&v6.Data1,
        4,
        0LL);
    }
  }
  else
  {
    *(_QWORD *)v6.Data4 = 0LL;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v5 & 0x80u) != 0) )
    {
      v67 = 0LL;
      if ( unk_1402339C2 < 0 )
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
        v63 = v9 != 0;
        v12 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v8 + 24),
                v9 != 0,
                1,
                *(const IN_ADDR **)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 32LL) + 16LL),
                *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 32LL) + 8LL),
                *(_WORD *)(*(_QWORD *)&v6.Data1 + 118LL));
        v13 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 112LL);
        v14 = (_DWORD *)(*(_QWORD *)&v6.Data1 + 716LL);
        v15 = *(_BYTE *)(*(_QWORD *)&v6.Data1 + 752LL);
        v16 = (_DWORD *)(*(_QWORD *)&v6.Data1 + 712LL);
        v66 = (__int64)v12;
        if ( v13 < 4 )
        {
          v20 = *(unsigned __int16 *)(*(_QWORD *)&v6.Data1 + 780LL) << v15;
        }
        else
        {
          v17 = *(unsigned __int16 *)(*(_QWORD *)&v6.Data1 + 778LL);
          v18 = (*v14 + (*v16 >> 3)) / 0x3E8u;
          if ( v17 <= v18 )
          {
            v17 = (*v14 + (*v16 >> 3)) / 0x3E8u;
          }
          v19 = v18 + 56;
          v20 = v17 << v15;
          if ( v19 > v20 )
          {
            v20 = v19;
          }
        }
        v21 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 772LL);
        if ( v21 - 1 <= 0xFFFFFFFD && (v46 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 748LL), v21 < v46 + v20)
          || v13 < 4
          && *(_WORD *)(*(_QWORD *)&v6.Data1 + 780LL) == 1000
          && *(_BYTE *)(*(_QWORD *)&v6.Data1 + 789LL) == 4
          && (v46 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 748LL), v21 = 21000, v46 + v20 > 0x5208) )
        {
          v20 = v21 - v46;
        }
        v67 = v6;
        if ( v20 > 0xEA60 )
        {
          LOBYTE(v20) = 96;
        }
        v22 = SOCKADDR_SIZE(v10);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(*(_QWORD *)&v6.Data1 + 24LL),
          v63,
          **(_QWORD **)(*(_QWORD *)&v6.Data1 + 32LL),
          *(_WORD *)(*(_QWORD *)&v6.Data1 + 116LL));
        v23 = SOCKADDR_SIZE(v11);
        McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v23,
          &v67,
          *(__int64 *)&v6.Data1,
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 196LL),
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 160LL),
          0,
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 140LL),
          *v16 >> 3,
          *v14 >> 2,
          v20,
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 544LL),
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 504LL),
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 112LL),
          (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 124LL) >> 18) & 3,
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL),
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 144LL),
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 944LL),
          *(_BYTE *)(*(_QWORD *)&v6.Data1 + 792LL) >> 7,
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 760LL),
          v23,
          v24,
          v22,
          v66);
        v3 = v60;
        v4 = a3;
      }
    }
    v25 = *(unsigned __int8 *)(*(_QWORD *)&v6.Data1 + 787LL);
    v26 = *(unsigned __int8 *)(*(_QWORD *)&v6.Data1 + 180LL);
    *(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL) &= ~0x1000u;
    v27 = v26 % v25;
    v28 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 184LL);
    *(_BYTE *)(*(_QWORD *)&v6.Data1 + 180LL) = v27;
    if ( !NlppIsCachedPathInformationValid(v28, *(_DWORD **)(*(_QWORD *)&v6.Data1 + 32LL)) )
    {
      TcpUpdatePathInfoTcb(*(unsigned __int64 *)&v6.Data1, 0LL, 0LL);
    }
    if ( (v3 & 4) != 0 )
    {
      v29 = 20;
      LOWORD(v30) = 0;
    }
    else
    {
      v29 = TcpHeaderSizeForTcbAckSend(*(__int64 *)&v6.Data1);
      v30 = (unsigned int)TcpComputeTcbRcvWnd(*(__int64 *)&v6.Data1) >> *(_BYTE *)(*(_QWORD *)&v6.Data1 + 801LL);
      if ( v30 > 0xFFFF )
      {
        LOWORD(v30) = -1;
      }
    }
    v31 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpSendNetBufferListPool,
            260LL,
            v29,
            8LL,
            (__int64)TcpSendDatagramsComplete,
            0LL);
    v32 = (__int64 *)v31;
    if ( v31 )
    {
      v33 = *(_QWORD *)(v31 + 8);
      v34 = *(MDL ***)(v33 + 32);
      if ( *(char *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 32LL) + 40LL) < 0 )
      {
        BufferSize = 64;
        v50 = NetioAllocateMdl(&BufferSize);
        *v34 = v50;
        if ( v50 )
        {
          v50->Next = 0LL;
          NetioExtendNetBuffer(v33, BufferSize);
          v51 = BufferSize;
          *(_DWORD *)(v33 + 24) -= BufferSize;
          *(_DWORD *)(v33 + 88) += v51;
          *(_DWORD *)(v33 + 92) |= 0x80u;
        }
      }
      v32[26] = *(unsigned int *)(*(_QWORD *)&v6.Data1 + 64LL);
      v32[21] = InetInspectQueryQoSFlowHandle(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 904LL));
      if ( *(_QWORD *)(*(_QWORD *)&v6.Data1 + 1112LL) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
      {
        v32[35] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 1112LL) + 88LL);
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipTransferActivityIDToNBL((__int64)v32, *(__int64 *)&v6.Data1, 23);
      }
      v35 = v32[1];
      v66 = v35;
      v36 = *(_QWORD *)(v35 + 8);
      if ( (*(_BYTE *)(v36 + 10) & 5) != 0 )
      {
        v37 = *(PVOID *)(v36 + 24);
      }
      else
      {
        v37 = MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v38 = (__int64)v37 + *(unsigned int *)(v35 + 16);
      *(_WORD *)v38 = *(_WORD *)(*(_QWORD *)&v6.Data1 + 116LL);
      *(_WORD *)(v38 + 2) = *(_WORD *)(*(_QWORD *)&v6.Data1 + 118LL);
      if ( *(_DWORD *)(*(_QWORD *)&v6.Data1 + 160LL) )
      {
        v39 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 140LL);
      }
      else
      {
        v39 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL);
      }
      *(_DWORD *)(v38 + 4) = _byteswap_ulong(v39);
      *(_DWORD *)(v38 + 8) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)&v6.Data1 + 528LL));
      v40 = TcpTcbEcnFlags(*(__int64 *)&v6.Data1, v39, 0);
      *(_WORD *)(v38 + 14) = __ROR2__(v30, 8);
      v41 = v66;
      v61 = v40 | v60;
      *(_BYTE *)(v38 + 13) = v61;
      *(_BYTE *)(v38 + 12) = 4 * (v29 & 0xFC);
      *(_WORD *)(v38 + 16) = 0;
      TcpTcbEcnCodepoint(*(_DWORD **)&v6.Data1, v39, 0, v41 + 80);
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
      {
        if ( *(_QWORD *)(*(_QWORD *)&v6.Data1 + 40LL) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)&v6.Data1 + 804LL) & 0x40) == 0 )
          {
            BindingHandleByTcb = OlmQueryBindingHandleByTcb(*(__int64 *)&v6.Data1);
            if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            {
              v48 = v32[2];
              v49 = *(unsigned __int16 *)(v48 + 10);
              if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)&v6.Data1 + 8LL)) <= 1 )
              {
                __fastfail(0xEu);
              }
              *(_QWORD *)(v49 + v48 + 16) = *(_QWORD *)&v6.Data1;
              *(_WORD *)(*(_QWORD *)&v6.Data1 + 804LL) |= 0x40u;
              *(_DWORD *)(v41 + 92) |= 8u;
            }
          }
        }
        if ( (*(_DWORD *)(v41 + 92) & 8) == 0 )
        {
          *(_QWORD *)(*(unsigned __int16 *)(v32[2] + 10) + v32[2] + 16) = 0LL;
        }
      }
      if ( (v61 & 4) == 0
        && (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL) & 0x800) != 0
        && (int)(*(_DWORD *)(*(_QWORD *)&v6.Data1 + 148LL) - v39) > 0 )
      {
        *(_BYTE *)(v38 + 13) |= 0x20u;
        if ( *(_DWORD *)(*(_QWORD *)&v6.Data1 + 148LL) - v39 > 0xFFFF )
        {
          *(_WORD *)(v38 + 18) = -1;
        }
        else
        {
          *(_WORD *)(v38 + 18) = __ROR2__(*(_WORD *)(*(_QWORD *)&v6.Data1 + 148LL) - v39, 8);
        }
      }
      else
      {
        *(_WORD *)(v38 + 18) = 0;
      }
      if ( v29 == 20 )
      {
        v42 = 0;
      }
      else
      {
        TcpOptionsForTcbAckSend(*(__int64 *)&v6.Data1, v38, v29, v65);
        v42 = 1;
      }
      v43 = 192LL * v65;
      ++*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 24LL) + 128LL) + v43 + 56);
      if ( (v61 & 4) != 0 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 24LL) + 128LL) + v43 + 68);
      }
      if ( (*(_BYTE *)(*(_QWORD *)&v6.Data1 + 776LL) & 0x20) != 0 )
      {
        v52 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 928LL) + 40LL);
        v53 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 544LL);
        if ( *(_DWORD *)(v52 + 4) > v53 )
        {
          *(_DWORD *)(v52 + 4) = v53;
        }
        v54 = *(_QWORD *)(*(_QWORD *)&v6.Data1 + 928LL);
        v55 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 544LL);
        v56 = *(unsigned int **)(v54 + 40);
        if ( *v56 < v55 )
        {
          *v56 = v55;
          v54 = *(_QWORD *)(*(_QWORD *)&v6.Data1 + 928LL);
          v55 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 544LL);
        }
        if ( *(_DWORD *)(*(_QWORD *)&v6.Data1 + 744LL) == *(_DWORD *)(*(_QWORD *)&v6.Data1 + 528LL)
          && (v57 = *(_QWORD *)(v54 + 40), *(_DWORD *)(v57 + 44) == v55) )
        {
          ++*(_DWORD *)(v57 + 12);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 928LL) + 40LL) + 40LL);
        }
        else
        {
          v58 = *(_QWORD *)(v54 + 40);
          if ( *(_DWORD *)(v58 + 40) )
          {
            *(_DWORD *)(v58 + 40) = 0;
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 928LL) + 40LL) + 8LL);
          }
        }
        if ( TcpTcbReassemblyDsackPending(*(__int64 *)&v6.Data1) )
        {
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 928LL) + 40LL) + 16LL);
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 928LL) + 40LL) + 44LL) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 544LL);
      }
      v44 = *(_WORD *)(*(_QWORD *)&v6.Data1 + 776LL);
      if ( v44 && (v44 & 1) != 0 )
      {
        ++*(_QWORD *)(**(_QWORD **)(*(_QWORD *)&v6.Data1 + 928LL) + 16LL);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        BugCheckOnFailure[0] = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 528LL) - *(_DWORD *)(*(_QWORD *)&v6.Data1 + 744LL);
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0x12u,
          (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
          *(_QWORD *)&v6.Data1,
          *(_QWORD *)BugCheckOnFailure);
      }
      v45 = *(unsigned int **)(*(_QWORD *)&v6.Data1 + 920LL);
      *(_DWORD *)(*(_QWORD *)&v6.Data1 + 744LL) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 528LL);
      if ( v45 )
      {
        InetReferenceNextHopAf(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 24LL), v45);
      }
      if ( (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL) & 0x4000) != 0
        && (*(_BYTE *)(*(_QWORD *)&v6.Data1 + 124LL) & 2) == 0 )
      {
        TcpTcbKeepAliveSend(*(KSPIN_LOCK **)&v6.Data1, v32);
      }
      KeReleaseSpinLock(*(PKSPIN_LOCK *)&v6.Data1, a3);
      InetFastSendDatagramsOnPathAf(
        *(_QWORD *)(*(_QWORD *)&v6.Data1 + 24LL),
        (__int64)v32,
        0LL,
        0,
        *(_QWORD *)(*(_QWORD *)&v6.Data1 + 912LL),
        *(_QWORD *)(*(_QWORD *)&v6.Data1 + 32LL),
        (__int64)v45,
        6,
        *(PKSPIN_LOCK *)(*(_QWORD *)&v6.Data1 + 904LL),
        (unsigned __int16 *)(*(_QWORD *)&v6.Data1 + 116LL),
        v29,
        16,
        v42,
        *(unsigned __int16 *)(*(_QWORD *)&v6.Data1 + 812LL),
        *(_WORD *)(*(_QWORD *)&v6.Data1 + 182LL),
        *(_DWORD *)(*(_QWORD *)&v6.Data1 + 444LL),
        a3 == 2,
        0,
        0LL,
        0LL);
      if ( v45 )
      {
        InetDereferenceNextHopAf(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 24LL), (volatile signed __int64 *)v45);
      }
    }
    else if ( (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 124LL) & 2) != 0
           || (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL) & 0x4000) == 0 )
    {
      KeReleaseSpinLock(*(PKSPIN_LOCK *)&v6.Data1, v4);
    }
    else
    {
      TcpTcbKeepAliveSend(*(KSPIN_LOCK **)&v6.Data1, 0LL);
      KeLowerIrql(v4);
    }
  }
}
