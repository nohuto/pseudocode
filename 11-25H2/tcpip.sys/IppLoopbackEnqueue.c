/*
 * XREFs of IppLoopbackEnqueue
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppDispatchSendPacketHelper
 * Callees:
 *     __security_check_cookie
 *     IppLbEnqueueAdaptiveOrWorkerMode
 *     IppLbLogAndDropPackets
 *     IppLbLogTransmitPacket
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled
 *     IPsecIsOutPktGoingToBeFragmented
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     IPSecUnPendPacket
 *     Ipv4pFillPacketChecksum
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 */

void __fastcall IppLoopbackEnqueue(__int64 *a1, int *a2, char a3)
{
  int v3; // r12d
  int *v4; // r15
  __int64 v6; // rbx
  unsigned int v7; // edx
  __int64 v8; // r14
  __int64 *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // ecx
  KIRQL v14; // r14
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rdi
  _NET_BUFFER *i; // rdi
  unsigned int v18; // r13d
  unsigned int v19; // r14d
  NET_BUFFER_LIST *v20; // rdi
  int v21; // eax
  bool v22; // r15
  char v23; // r12
  int **v24; // rax
  int *v25; // r14
  int v26; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v28; // rax
  unsigned int *v29; // rdx
  int v30; // eax
  int v31; // r14d
  _QWORD *v32; // rax
  __int64 v33; // r14
  int **v34; // rax
  int *v35; // rdi
  int v36; // ecx
  ULONG LowPart; // eax
  _DWORD *v38; // rcx
  _DWORD *v39; // rdi
  int v40; // ecx
  int v41; // r8d
  __int64 v42; // rdx
  _DWORD *v43; // rcx
  __int64 v44; // rcx
  int v45; // ecx
  __int64 v46; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v48; // r8
  unsigned int v49; // r9d
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // rdx
  char v54; // [rsp+50h] [rbp-B0h]
  unsigned int v55; // [rsp+54h] [rbp-ACh]
  int v56; // [rsp+54h] [rbp-ACh]
  int v57; // [rsp+58h] [rbp-A8h]
  __int64 v58; // [rsp+60h] [rbp-A0h]
  int v59; // [rsp+60h] [rbp-A0h]
  __int128 v60; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v61; // [rsp+80h] [rbp-80h]
  unsigned int v62; // [rsp+84h] [rbp-7Ch]
  __int64 v63; // [rsp+88h] [rbp-78h]
  int *v64; // [rsp+90h] [rbp-70h]
  __int128 v65; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-50h]
  __int128 Parameter; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-38h]
  __int128 v69; // [rsp+D0h] [rbp-30h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E0h] [rbp-20h] BYREF
  _KDPC_WATCHDOG_INFORMATION v71; // [rsp+F8h] [rbp-8h] BYREF

  v54 = a3;
  v3 = 0;
  v57 = 0;
  v4 = a2;
  v64 = a2;
  while ( 1 )
  {
    v6 = *a1;
    if ( !*a1 )
    {
      break;
    }
    *(_QWORD *)&v65 = 0LL;
    *((_QWORD *)&v65 + 1) = &v65;
    v7 = *(_DWORD *)(*(_QWORD *)(v6 + 8) + 208LL);
    v62 = v7;
    while ( !v4[4934] || *(_DWORD *)(*(_QWORD *)(v6 + 8) + 208LL) == v7 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(v6 + 216) + 8LL);
      *(_BYTE *)(v6 + 185) &= ~0x40u;
      v9 = (__int64 *)*a1;
      v63 = v8;
      if ( v9 )
      {
        *a1 = *v9;
        *v9 = 0LL;
        if ( (__int64 *)a1[1] == v9 )
        {
          a1[1] = (__int64)a1;
        }
      }
      if ( !a3 )
      {
        goto LABEL_9;
      }
      v18 = 0xFFFF;
      v19 = *(_DWORD *)(v6 + 196);
      v20 = *(NET_BUFFER_LIST **)(v6 + 8);
      if ( !*((_BYTE *)v4 + 19732) )
      {
        v18 = 1500;
      }
      v21 = 0;
      v61 = *(_DWORD *)(v6 + 196);
      if ( v4 != &Ipv4Global )
      {
        v21 = 41;
      }
      v59 = v21;
      v22 = (*(_BYTE *)(v6 + 88) & 4) != 0;
      v23 = 0;
      v55 = *(unsigned __int16 *)(v6 + 60);
      v66 = *(_QWORD *)(v6 + 224);
      if ( KeGetCurrentIrql() == 2 )
      {
        v24 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v25 = *v24;
        v26 = **v24;
        if ( v26 == 1 )
        {
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v28 = v25 + 20;
          goto LABEL_42;
        }
        if ( !v26 )
        {
          *v25 = 3;
          v28 = v25 + 2;
          *(_OWORD *)(v25 + 14) = 0LL;
          *(_OWORD *)(v25 + 18) = 0LL;
          *(_OWORD *)(v25 + 22) = 0LL;
          *(_OWORD *)(v25 + 2) = 0LL;
          *(_OWORD *)(v25 + 6) = 0LL;
          *(_OWORD *)(v25 + 10) = 0LL;
          v25[26] = 1;
          DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          goto LABEL_42;
        }
        v45 = v26 - 2;
        if ( !v45 )
        {
          DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v28 = v25 + 16;
          goto LABEL_42;
        }
        if ( v45 == 1 )
        {
          ++v25[26];
          DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v28 = v25 + 2;
LABEL_42:
          *((_QWORD *)v28 + 4) = DpcTimeCount;
        }
        v19 = v61;
        v23 = 1;
      }
      v29 = (unsigned int *)(v6 + 232);
      if ( v64 == &Ipv4Global )
      {
        v30 = ShimIpPacketOutV4(v66, v29, v63, 0, v55, v19, v18, 1, (__int64)v20);
      }
      else
      {
        v30 = ShimIpPacketOutV6(v66, (__int64)v29, v63, 0, v55, v19, v18, 1, (__int64)v20);
      }
      v56 = v30;
      v31 = v30;
      v32 = (_QWORD *)WfpNblInfoGet(v20);
      if ( v32 && v32 != MmBadPointer )
      {
        v33 = v32[3];
        if ( !v33 )
        {
          goto LABEL_49;
        }
        if ( !(unsigned int)IPSecIsPacketContextOutbound((_DWORD *)v32[3]) )
        {
          IPSecCleanupInboundPacketState((__int64)v20);
          goto LABEL_49;
        }
        v42 = *(_QWORD *)(v33 + 504);
        if ( v42 )
        {
          IPSecUnPendPacket(0, v42, 0LL);
          *(_QWORD *)(v33 + 504) = 0LL;
        }
        if ( !(unsigned int)IPSecIsInboundContextTunnel((_DWORD *)v33) || v56 )
        {
          v44 = (__int64)v20;
LABEL_75:
          IPSecCleanupOutboundPacketState(v44);
LABEL_49:
          v31 = v56;
          goto LABEL_50;
        }
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v43)
          && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v46, 0LL, 0LL) )
        {
          IPSecCleanupOutboundPacketState((__int64)v20);
          _InterlockedIncrement64(&qword_14022F710);
          goto LABEL_49;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v33);
        v44 = (__int64)v20;
        if ( IsOutboundTunnelContextAllowOutboundClear )
        {
          goto LABEL_75;
        }
        if ( (unsigned int)IPsecIsOutPktGoingToBeFragmented((__int64)v20, v18, v22) )
        {
          goto LABEL_49;
        }
        v31 = IpSecOutboundPktTunnelProcessingCommon(v59, v22, v20, 0);
      }
LABEL_50:
      if ( v20 )
      {
        v20->Flags &= ~0x800000u;
      }
      if ( v23 )
      {
        v34 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v35 = *v34;
        v36 = **v34;
        if ( v36 == 1 )
        {
          memset(&v71, 0, sizeof(v71));
          KeQueryDpcWatchdogInformation(&v71);
          LowPart = v71.DpcTimeCount;
          v38 = v35 + 30;
          v39 = v35 + 28;
LABEL_55:
          *v38 += LowPart - *v39;
          goto LABEL_56;
        }
        v40 = v36 - 2;
        if ( !v40 )
        {
          v38 = v35 + 26;
          v39 = v35 + 24;
          LowPart = SharedUserData.InterruptTime.LowPart;
          goto LABEL_55;
        }
        if ( v40 == 1 )
        {
          --v35[26];
          LowPart = SharedUserData.InterruptTime.LowPart;
          if ( !v35[26] )
          {
            *v35 = 0;
          }
          v38 = v35 + 12;
          v39 = v35 + 10;
          goto LABEL_55;
        }
      }
LABEL_56:
      if ( v31 < 1 )
      {
        v8 = v63;
        v4 = v64;
        v3 = v57;
LABEL_9:
        IppLbLogTransmitPacket(v6);
        v10 = *(_QWORD *)(v6 + 8);
        v11 = *(_QWORD *)(v10 + 144);
        v12 = *(_QWORD *)(v10 + 320);
        if ( (v11 & 4) != 0 )
        {
          v13 = v11 & 0xFFFFFEF0 | 0x108;
LABEL_11:
          LODWORD(v58) = v13;
          HIDWORD(v58) = HIDWORD(*(_QWORD *)(v10 + 144));
          *(_QWORD *)(v10 + 144) = v58;
          if ( (_DWORD)v12 )
          {
            v48 = *(_QWORD *)(v10 + 8);
            v49 = *(_DWORD *)(v48 + 24) - (((unsigned int)v12 >> 20) & 0x3FF);
            *(_WORD *)(v10 + 282) = v12;
            v49 -= 8;
            *(_QWORD *)(v10 + 320) = 0LL;
            v50 = v49 + 8;
            LOWORD(v50) = __ROR2__(v49 + 8, 8);
            *(_WORD *)(v10 + 280) = ((unsigned __int16)v12 + v49 - 1) / (unsigned __int16)v12;
            NetioPhFillUInt16AtOffset(v50, (((unsigned int)v12 >> 20) & 0x3FF) + 4, v48);
            v51 = *(_QWORD *)(v10 + 8);
            v52 = *(unsigned __int16 *)(v51 + 24);
            if ( v4 == &Ipv4Global )
            {
              v53 = 2LL;
            }
            else
            {
              LOWORD(v52) = v52 - *((_WORD *)v4 + 20);
              v53 = 4LL;
            }
            LOWORD(v52) = __ROR2__(v52, 8);
            NetioPhFillUInt16AtOffset(v52, v53, v51);
          }
        }
        else if ( (v11 & 8) != 0 || (_DWORD)v12 )
        {
          v13 = v11 & 0xFFFFFEE4 | 0x110;
          goto LABEL_11;
        }
        if ( !*(_DWORD *)(v10 + 320)
          && !*(_DWORD *)(v10 + 160)
          && v4 == &Ipv4Global
          && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
        {
          for ( i = *(_NET_BUFFER **)(v10 + 8); i; i = (_NET_BUFFER *)i->Link.Alignment )
          {
            Ipv4pFillPacketChecksum(i);
          }
        }
        v57 = ++v3;
        *(_QWORD *)(*(_QWORD *)(v6 + 8) + 272LL) = *(unsigned int *)(v8 + 8);
        **((_QWORD **)&v65 + 1) = v6;
        *((_QWORD *)&v65 + 1) = v6;
        goto LABEL_14;
      }
      if ( (unsigned int)(v31 - 1) <= 1 )
      {
        v41 = 9;
        *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      }
      else
      {
        v41 = 257;
      }
      v4 = v64;
      IppLbLogAndDropPackets((int)v64, (_QWORD *)v6, v41, -536854211);
      v3 = v57;
LABEL_14:
      v6 = *a1;
      v7 = v62;
      a3 = v54;
      if ( !*a1 )
      {
        break;
      }
    }
    if ( (_QWORD)v65 )
    {
      if ( v4[4934] )
      {
        v69 = v65;
        IppLbEnqueueAdaptiveOrWorkerMode((__int64)v4, (__int64 *)&v69, v3, v7);
        a3 = v54;
      }
      else
      {
        v60 = v65;
        Parameter = 0LL;
        v68 = 0LL;
        while ( 1 )
        {
          a3 = v54;
          if ( !(_QWORD)v60 )
          {
            break;
          }
          v14 = KfRaiseIrql(2u);
          v15 = *(_QWORD *)(*((_QWORD *)v4 + 2524) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
          v16 = (_QWORD *)(v15 + 8);
          if ( (_QWORD)v60 )
          {
            **(_QWORD **)(v15 + 16) = v60;
            *(_QWORD *)(v15 + 16) = *((_QWORD *)&v60 + 1);
          }
          *(_QWORD *)&v60 = 0LL;
          *((_QWORD *)&v60 + 1) = &v60;
          if ( !*(_BYTE *)(v15 + 28) )
          {
            *(_BYTE *)(v15 + 28) = 1;
            Parameter = v15;
            LOBYTE(v68) = v14;
            KeExpandKernelStackAndCalloutEx(
              (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
              &Parameter,
              0x4800uLL,
              0,
              *(PVOID *)(v15 + 32));
            if ( *v16 )
            {
              **((_QWORD **)&v60 + 1) = *v16;
              *((_QWORD *)&v60 + 1) = *(_QWORD *)(v15 + 16);
            }
            *v16 = 0LL;
            *(_QWORD *)(v15 + 16) = v15 + 8;
            *(_BYTE *)(v15 + 28) &= ~1u;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
          KeLowerIrql(v14);
        }
      }
    }
  }
}
