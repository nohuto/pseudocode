/*
 * XREFs of IppLoopbackEnqueue @ 0x14001CED0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppLbLogTransmitPacket @ 0x1400064E0 (IppLbLogTransmitPacket.c)
 *     Ipv4pFillPacketChecksum @ 0x140006690 (Ipv4pFillPacketChecksum.c)
 *     ShimIpPacketOutV4 @ 0x14001A8F0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x14001CA60 (ShimIpPacketOutV6.c)
 *     IppLbLogAndDropPackets @ 0x1400ED4B4 (IppLbLogAndDropPackets.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x14012F854 (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1402643C4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x140264934 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x140264AAC (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x140264ABC (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x140273CA8 (IPSecCleanupInboundPacketState.c)
 *     IPSecIsInboundContextTunnel @ 0x14027D620 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x14027D774 (IPSecIsPacketContextOutbound.c)
 *     IPSecUnPendPacket @ 0x14027DAF4 (IPSecUnPendPacket.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

void __fastcall IppLoopbackEnqueue(__int64 *a1, int *a2, char a3)
{
  unsigned int v3; // r12d
  int *v4; // r15
  __int64 v6; // rbx
  unsigned int v7; // edx
  __int64 v8; // r14
  __int64 *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ecx
  KIRQL v14; // r14
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rdi
  _QWORD *i; // rdi
  unsigned int v18; // r13d
  unsigned int v19; // r14d
  __int64 v20; // rdi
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
  ULONG v37; // eax
  _DWORD *v38; // rcx
  _DWORD *v39; // rdi
  int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // ecx
  __int64 v45; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  unsigned int v47; // r9d
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  char v51; // [rsp+50h] [rbp-B0h]
  unsigned int v52; // [rsp+54h] [rbp-ACh]
  int v53; // [rsp+54h] [rbp-ACh]
  int v54; // [rsp+58h] [rbp-A8h]
  unsigned int v55[4]; // [rsp+60h] [rbp-A0h]
  unsigned int v56; // [rsp+60h] [rbp-A0h]
  __int128 v57; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v58; // [rsp+80h] [rbp-80h]
  unsigned int v59; // [rsp+84h] [rbp-7Ch]
  __int64 v60; // [rsp+88h] [rbp-78h]
  int *v61; // [rsp+90h] [rbp-70h]
  __int128 v62; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-50h]
  __int128 Parameter; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int128 v66; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E0h] [rbp-20h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v68; // [rsp+F8h] [rbp-8h] BYREF

  v51 = a3;
  v3 = 0;
  v54 = 0;
  v4 = a2;
  v61 = a2;
  while ( 1 )
  {
    v6 = *a1;
    if ( !*a1 )
      break;
    *(_QWORD *)&v62 = 0LL;
    *((_QWORD *)&v62 + 1) = &v62;
    v7 = *(_DWORD *)(*(_QWORD *)(v6 + 8) + 208LL);
    v59 = v7;
    while ( !v4[4934] || *(_DWORD *)(*(_QWORD *)(v6 + 8) + 208LL) == v7 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(v6 + 216) + 8LL);
      *(_BYTE *)(v6 + 185) &= ~0x40u;
      v9 = (__int64 *)*a1;
      v60 = v8;
      if ( v9 )
      {
        *a1 = *v9;
        *v9 = 0LL;
        if ( (__int64 *)a1[1] == v9 )
          a1[1] = (__int64)a1;
      }
      if ( !a3 )
        goto LABEL_9;
      v18 = 0xFFFF;
      v19 = *(_DWORD *)(v6 + 196);
      v20 = *(_QWORD *)(v6 + 8);
      if ( !*((_BYTE *)v4 + 19732) )
        v18 = 1500;
      v21 = 0;
      v58 = *(_DWORD *)(v6 + 196);
      if ( v4 != &Ipv4Global )
        v21 = 41;
      v56 = v21;
      v22 = (*(_BYTE *)(v6 + 88) & 4) != 0;
      v23 = 0;
      v52 = *(unsigned __int16 *)(v6 + 60);
      v63 = *(_QWORD *)(v6 + 224);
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
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          goto LABEL_42;
        }
        v44 = v26 - 2;
        if ( !v44 )
        {
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v28 = v25 + 16;
          goto LABEL_42;
        }
        if ( v44 == 1 )
        {
          ++v25[26];
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v28 = v25 + 2;
LABEL_42:
          *((_QWORD *)v28 + 4) = DpcTimeCount;
        }
        v19 = v58;
        v23 = 1;
      }
      v29 = (unsigned int *)(v6 + 232);
      if ( v61 == &Ipv4Global )
        v30 = ShimIpPacketOutV4(v63, v29, v60, 0, v52, v19, v18, 1, v20);
      else
        v30 = ShimIpPacketOutV6(v63, (__int64)v29, v60, 0, v52, v19, v18, 1, v20);
      v53 = v30;
      v31 = v30;
      v32 = (_QWORD *)WfpNblInfoGet(v20);
      if ( v32 && v32 != MmBadPointer )
      {
        v33 = v32[3];
        if ( !v33 )
          goto LABEL_49;
        if ( !(unsigned int)IPSecIsPacketContextOutbound(v32[3]) )
        {
          IPSecCleanupInboundPacketState(v20);
          goto LABEL_49;
        }
        v42 = *(_QWORD *)(v33 + 504);
        if ( v42 )
        {
          IPSecUnPendPacket(0LL, v42, 0LL);
          *(_QWORD *)(v33 + 504) = 0LL;
        }
        if ( !(unsigned int)IPSecIsInboundContextTunnel(v33) || v53 )
        {
          v43 = v20;
LABEL_75:
          IPSecCleanupOutboundPacketState(v43);
LABEL_49:
          v31 = v53;
          goto LABEL_50;
        }
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
          && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v45, 0LL, 0LL) )
        {
          IPSecCleanupOutboundPacketState(v20);
          _InterlockedIncrement64(&qword_14022F710);
          goto LABEL_49;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v33);
        v43 = v20;
        if ( IsOutboundTunnelContextAllowOutboundClear )
          goto LABEL_75;
        if ( (unsigned int)IPsecIsOutPktGoingToBeFragmented(v20, v18, v22) )
          goto LABEL_49;
        v31 = IpSecOutboundPktTunnelProcessingCommon(v56, v22, v20, 0LL);
      }
LABEL_50:
      if ( v20 )
        *(_DWORD *)(v20 + 136) &= ~0x800000u;
      if ( v23 )
      {
        v34 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v35 = *v34;
        v36 = **v34;
        if ( v36 == 1 )
        {
          memset(&v68, 0, sizeof(v68));
          KeQueryDpcWatchdogInformation(&v68);
          v37 = v68.DpcTimeCount;
          v38 = v35 + 30;
          v39 = v35 + 28;
LABEL_55:
          *v38 += v37 - *v39;
          goto LABEL_56;
        }
        v40 = v36 - 2;
        if ( !v40 )
        {
          v38 = v35 + 26;
          v39 = v35 + 24;
          v37 = MEMORY[0xFFFFF78000000008];
          goto LABEL_55;
        }
        if ( v40 == 1 )
        {
          --v35[26];
          v37 = MEMORY[0xFFFFF78000000008];
          if ( !v35[26] )
            *v35 = 0;
          v38 = v35 + 12;
          v39 = v35 + 10;
          goto LABEL_55;
        }
      }
LABEL_56:
      if ( v31 < 1 )
      {
        v8 = v60;
        v4 = v61;
        v3 = v54;
LABEL_9:
        IppLbLogTransmitPacket(v6);
        v10 = *(_QWORD *)(v6 + 8);
        v11 = *(_QWORD *)(v10 + 144);
        v12 = *(_QWORD *)(v10 + 320);
        if ( (v11 & 4) != 0 )
        {
          v13 = v11 & 0xFFFFFEF0 | 0x108;
LABEL_11:
          v55[0] = v13;
          v55[1] = HIDWORD(*(_QWORD *)(v10 + 144));
          *(_QWORD *)(v10 + 144) = *(_QWORD *)v55;
          if ( (_DWORD)v12 )
          {
            v47 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 24LL) - (((unsigned int)v12 >> 20) & 0x3FF);
            *(_WORD *)(v10 + 282) = v12;
            v47 -= 8;
            *(_QWORD *)(v10 + 320) = 0LL;
            v48 = v47 + 8;
            LOWORD(v48) = __ROR2__(v47 + 8, 8);
            *(_WORD *)(v10 + 280) = ((unsigned __int16)v12 + v47 - 1) / (unsigned __int16)v12;
            NetioPhFillUInt16AtOffset(v48, (((unsigned int)v12 >> 20) & 0x3FF) + 4);
            v49 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 8) + 24LL);
            if ( v4 == &Ipv4Global )
            {
              v50 = 2LL;
            }
            else
            {
              LOWORD(v49) = v49 - *((_WORD *)v4 + 20);
              v50 = 4LL;
            }
            LOWORD(v49) = __ROR2__(v49, 8);
            NetioPhFillUInt16AtOffset(v49, v50);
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
          for ( i = *(_QWORD **)(v10 + 8); i; i = (_QWORD *)*i )
            Ipv4pFillPacketChecksum((__int64)i);
        }
        v54 = ++v3;
        *(_QWORD *)(*(_QWORD *)(v6 + 8) + 272LL) = *(unsigned int *)(v8 + 8);
        **((_QWORD **)&v62 + 1) = v6;
        *((_QWORD *)&v62 + 1) = v6;
        goto LABEL_14;
      }
      if ( (unsigned int)(v31 - 1) <= 1 )
      {
        v41 = 9LL;
        *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      }
      else
      {
        v41 = 257LL;
      }
      v4 = v61;
      IppLbLogAndDropPackets(v61, v6, v41, 3758113085LL);
      v3 = v54;
LABEL_14:
      v6 = *a1;
      v7 = v59;
      a3 = v51;
      if ( !*a1 )
        break;
    }
    if ( (_QWORD)v62 )
    {
      if ( v4[4934] )
      {
        v66 = v62;
        IppLbEnqueueAdaptiveOrWorkerMode(v4, &v66, v3, v7);
        a3 = v51;
      }
      else
      {
        v57 = v62;
        Parameter = 0LL;
        v65 = 0LL;
        while ( 1 )
        {
          a3 = v51;
          if ( !(_QWORD)v57 )
            break;
          v14 = KfRaiseIrql(2u);
          v15 = *(_QWORD *)(*((_QWORD *)v4 + 2524) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
          v16 = (_QWORD *)(v15 + 8);
          if ( (_QWORD)v57 )
          {
            **(_QWORD **)(v15 + 16) = v57;
            *(_QWORD *)(v15 + 16) = *((_QWORD *)&v57 + 1);
          }
          *(_QWORD *)&v57 = 0LL;
          *((_QWORD *)&v57 + 1) = &v57;
          if ( !*(_BYTE *)(v15 + 28) )
          {
            *(_BYTE *)(v15 + 28) = 1;
            Parameter = v15;
            LOBYTE(v65) = v14;
            KeExpandKernelStackAndCalloutEx(
              (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
              &Parameter,
              0x4800uLL,
              0,
              *(PVOID *)(v15 + 32));
            if ( *v16 )
            {
              **((_QWORD **)&v57 + 1) = *v16;
              *((_QWORD *)&v57 + 1) = *(_QWORD *)(v15 + 16);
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
