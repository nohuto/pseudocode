/*
 * XREFs of IppFragmentPackets @ 0x1400059C0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppIpsL3ForwardNbl @ 0x1400C394C (IppIpsL3ForwardNbl.c)
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E4400 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcSendWorker @ 0x14017FFD4 (IppBatchDpcSendWorker.c)
 *     IppDispatchMfeQueuedPackets @ 0x140184B44 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x140195A1C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppLbLogTransmitPacket @ 0x1400064E0 (IppLbLogTransmitPacket.c)
 *     Ipv4pFillPacketChecksum @ 0x140006690 (Ipv4pFillPacketChecksum.c)
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     FlSendPackets @ 0x140007D20 (FlSendPackets.c)
 *     IppFreePacketList @ 0x140008110 (IppFreePacketList.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppCreateStrongClonePacket @ 0x14001DFF0 (IppCreateStrongClonePacket.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppLbLogAndDropPackets @ 0x1400ED5B4 (IppLbLogAndDropPackets.c)
 *     IppDoesNeighborNeedResolution @ 0x1400F799C (IppDoesNeighborNeedResolution.c)
 *     FllSendPackets @ 0x140108B30 (FllSendPackets.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x140113ADC (Fl6tpTeredoShuntSendPackets.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x14012F6C4 (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     IppGroupFragments @ 0x14013B4E8 (IppGroupFragments.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BC20 (Ipv6pFragmentPacketHelper.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     IPSecIsInboundContextTunnel @ 0x14027D620 (IPSecIsInboundContextTunnel.c)
 */

void __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // r13
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8
  char v14; // r12
  _QWORD *v15; // rbx
  void (__fastcall *v16)(_QWORD *, __int64); // rax
  __int64 v17; // rcx
  _QWORD *v18; // r9
  unsigned int v19; // r10d
  unsigned int v20; // r11d
  int v21; // r8d
  __int64 v22; // rbx
  __int64 *v23; // rdx
  __int64 LockArray_high; // rdx
  _QWORD *v25; // r9
  int v26; // r8d
  int v27; // r8d
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // rdi
  void (__fastcall *v31)(__int64, _QWORD, PVOID); // rax
  __int64 v32; // r10
  unsigned __int16 v33; // bx
  __int64 v34; // r9
  __int64 v35; // rax
  bool v36; // zf
  __int64 (__fastcall *v37)(); // rax
  _QWORD *v38; // rbx
  _QWORD *v39; // rcx
  __int128 *v40; // rdi
  __int128 *v41; // rax
  _QWORD *v42; // rbx
  _QWORD *v43; // rdx
  unsigned int v44; // r15d
  _QWORD *v45; // rbx
  _QWORD *v46; // r9
  _QWORD *v47; // r10
  _QWORD *v48; // r8
  _QWORD *v49; // r11
  unsigned int v50; // r12d
  _QWORD *v51; // rax
  __int64 v52; // rsi
  _QWORD *v53; // rcx
  __int64 v54; // rdi
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // ecx
  KIRQL v58; // si
  unsigned __int64 v59; // rbx
  _QWORD *v60; // rdi
  _QWORD *j; // rdi
  __int64 v62; // rax
  __int64 v63; // r8
  __int64 LocalAddress; // rax
  __int64 v65; // r12
  char v66; // cl
  __int64 v67; // rax
  int v68; // ecx
  _QWORD *i; // rdx
  __int64 v70; // rbx
  __int64 StrongClonePacket; // rax
  _QWORD **v72; // rdx
  __int64 v73; // r8
  _QWORD *v74; // rcx
  __int64 v75; // rax
  int v76; // r12d
  __int64 v77; // rcx
  void (__fastcall *v78)(__int64, _QWORD, PVOID); // rax
  __int64 v79; // rcx
  unsigned int v80; // r9d
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rdx
  char v84; // [rsp+68h] [rbp-A0h]
  _QWORD *v85; // [rsp+70h] [rbp-98h]
  __int64 v86; // [rsp+70h] [rbp-98h]
  PVOID Entry; // [rsp+78h] [rbp-90h] BYREF
  PVOID *p_Entry; // [rsp+80h] [rbp-88h]
  __int128 v89; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v90; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v91; // [rsp+A0h] [rbp-68h]
  __int128 v92; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v93; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v94; // [rsp+C8h] [rbp-40h]
  PVOID v95; // [rsp+D0h] [rbp-38h] BYREF
  PVOID *v96; // [rsp+D8h] [rbp-30h]
  __int64 v97; // [rsp+E0h] [rbp-28h]
  _QWORD *v98; // [rsp+E8h] [rbp-20h]
  __int64 v99; // [rsp+F0h] [rbp-18h]
  __int128 Parameter; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v101; // [rsp+108h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 16);
  v85 = a2;
  v3 = a2;
  v5 = 0LL;
  v92 = 0LL;
  v6 = *(unsigned __int16 *)(v2 + 6);
  v96 = &v95;
  p_Entry = &Entry;
  v91 = &v90;
  v95 = 0LL;
  Entry = 0LL;
  v90 = 0LL;
  if ( !a2 )
    return;
  do
  {
    v7 = (_QWORD *)*v85;
    v8 = v3[25];
    *v3 = 0LL;
    v85 = v7;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) != 0
      && (v3[23] & 0x10) == 0
      && (*((_BYTE *)v3 + 185) & 0x20) == 0
      && (unsigned __int8)IppGroupFragments(a1) )
    {
      goto LABEL_35;
    }
    v9 = *(_QWORD *)(v3[27] + 16LL);
    if ( (v3[23] & 0x10) == 0
      || (v10 = v3[1], (*(_DWORD *)(v10 + 136) & 0x400000) == 0)
      || (v11 = (_QWORD *)WfpNblInfoGet(v10)) == 0LL
      || v11 == MmBadPointer
      || !v11[3]
      || !(unsigned int)IPSecIsInboundContextTunnel() )
    {
      v12 = (_DWORD *)v3[27];
      v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12[7] == 5 )
      {
        if ( (unsigned int)(v13 - v12[9]) <= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 436LL) )
        {
LABEL_11:
          v12[26] = v13;
LABEL_12:
          v3[2] = v3[27] + v6 + 168;
          v14 = 0;
          goto LABEL_13;
        }
      }
      else if ( v12[7] == 6 )
      {
        goto LABEL_11;
      }
      if ( !(unsigned __int8)IppResolveNeighbor(v3[27], v3, 0LL, 0LL) )
        goto LABEL_35;
      goto LABEL_12;
    }
    v14 = 1;
LABEL_13:
    v15 = v3 + 1;
    v16 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 208);
    if ( (char *)v16 == (char *)Ipv4pFragmentPacketHelper )
    {
      Ipv4pFragmentPacketHelper(v3, v9);
    }
    else if ( (char *)v16 == (char *)Ipv6pFragmentPacketHelper )
    {
      Ipv6pFragmentPacketHelper(v3, v9);
    }
    else
    {
      v16(v3, v9);
    }
    if ( !*v15 || *(int *)(*v15 + 140LL) < 0 )
    {
      *v96 = v3;
      v96 = (PVOID *)v3;
      goto LABEL_35;
    }
    if ( v14 )
    {
      if ( (unsigned __int8)IppDoesNeighborNeedResolution(v3[27], *(_QWORD *)(v9 + 8))
        && !(unsigned __int8)IppResolveNeighbor(v3[27], v3, 0LL, 0LL) )
      {
        goto LABEL_35;
      }
      v3[2] = v3[27] + v6 + 168;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v3[27] + 8LL) + 416LL) && (v3[23] & 0x10) != 0 )
    {
      v63 = *((unsigned int *)v3 + 64);
      if ( (unsigned int)(v63 - 1) > 3 )
        v63 = 1LL;
      LocalAddress = IppCreateLocalAddress(a1, v3[31], v63);
      v65 = LocalAddress;
      if ( LocalAddress )
      {
        v99 = v3[27];
        v66 = *((_BYTE *)v3 + 184);
        v3[27] = LocalAddress;
        v67 = v3[1];
        v84 = v66;
        *((_BYTE *)v3 + 184) = v66 | 0x84;
        *((_QWORD *)&v92 + 1) = &v92;
        *(_QWORD *)&v92 = 0LL;
        v68 = *(_DWORD *)(v67 + 144);
        v97 = v67;
        if ( (v68 & 0xC) != 0 && *((_DWORD *)v3 + 64) == 1 )
          *((_BYTE *)v3 + 186) |= 8u;
        v98 = *(_QWORD **)(v67 + 8);
        for ( i = v98; ; i = *v72 )
        {
          v94 = i;
          if ( !i )
            break;
          v70 = *i;
          *i = 0LL;
          *(_QWORD *)(v67 + 8) = i;
          StrongClonePacket = IppCreateStrongClonePacket(v3);
          v72 = (_QWORD **)v94;
          v73 = StrongClonePacket;
          v67 = v97;
          v74 = v98;
          *v94 = v70;
          *(_QWORD *)(v67 + 8) = v74;
          if ( !v73 )
          {
            if ( (_QWORD)v92 )
            {
              IppLbLogAndDropPackets(a1, v92, 264LL, 3758113087LL);
              *(_QWORD *)&v92 = 0LL;
              *((_QWORD *)&v92 + 1) = &v92;
            }
            goto LABEL_136;
          }
          *(_OWORD *)(v73 + 16) = 0LL;
          **((_QWORD **)&v92 + 1) = v73;
          *((_QWORD *)&v92 + 1) = v73;
        }
        if ( (_QWORD)v92 )
        {
          *v91 = v92;
          v91 = (_QWORD *)*((_QWORD *)&v92 + 1);
        }
LABEL_136:
        v3[27] = v99;
        *((_BYTE *)v3 + 184) = v84 & 0x80 ^ v3[23] & 0x7B;
        IppDereferenceLocalAddress(v65);
      }
    }
    v17 = v3[1];
    if ( !*(_DWORD *)(v17 + 208) )
    {
      v75 = v3[26];
      if ( v75 )
        *(_QWORD *)(v17 + 208) = *(unsigned int *)(v75 + 12);
    }
    if ( v9 != v5 )
    {
      if ( v5 )
      {
        v78 = *(void (__fastcall **)(__int64, _QWORD, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL) + 24LL)
                                                            + 56LL);
        v79 = *(_QWORD *)(v5 + 32);
        if ( (char *)v78 == (char *)FlSendPackets )
          FlSendPackets(v79, 0LL, Entry);
        else
          v78(v79, 0LL, Entry);
        IppFreePacketList(Entry);
        Entry = 0LL;
        p_Entry = &Entry;
      }
      v5 = v9;
    }
    v18 = (_QWORD *)v3[1];
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = v18[20];
    v23 = (__int64 *)v18[1];
    if ( (_DWORD)v22 )
    {
      if ( (((unsigned int)v22 >> 30) & 1) != 0 )
      {
        if ( (((unsigned int)v22 >> 30) & 1) == 1 )
          v21 = 2;
      }
      else
      {
        v21 = 1;
      }
      goto LABEL_118;
    }
    if ( *((_DWORD *)v18 + 80) )
    {
      v21 = 3;
LABEL_118:
      v76 = *((_DWORD *)v23 + 21);
      if ( !v22 )
        v22 = v18[40];
      v20 = (v76 + ((unsigned int)v22 & 0xFFFFF) - 1) / ((unsigned int)v22 & 0xFFFFF);
      v19 = v76 + (*((_DWORD *)v23 + 6) - v76) * v20;
      goto LABEL_27;
    }
    for ( ; v23; v23 = (__int64 *)*v23 )
    {
      v19 += *((_DWORD *)v23 + 6);
      ++v20;
    }
LABEL_27:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v25 = *(_QWORD **)(*(_QWORD *)(v9 + 104) + 8 * LockArray_high);
    *v25 += v20;
    v25[1] += v19;
    v26 = v21 - 1;
    if ( v26 && (v27 = v26 - 1) != 0 )
    {
      if ( v27 == 1 )
      {
        ++v25[4];
        v25[5] += v19;
      }
    }
    else
    {
      ++v25[2];
      v25[3] += v19;
    }
    v28 = (_QWORD *)(*(_QWORD *)(a1 + 20264) + (LockArray_high << 8));
    v28[6] += v20;
    v28[7] += v19;
    if ( *((_DWORD *)v3 + 64) == 3 )
    {
      v28[10] += v20;
      v28[11] += v19;
    }
    else if ( *((_DWORD *)v3 + 64) == 4 )
    {
      v28[13] += v20;
    }
    *p_Entry = v3;
    p_Entry = (PVOID *)v3;
LABEL_35:
    v3 = v85;
  }
  while ( v85 );
  v29 = Entry;
  if ( Entry )
  {
    v30 = *(_QWORD *)(v5 + 32);
    v31 = *(void (__fastcall **)(__int64, _QWORD, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL) + 24LL)
                                                        + 56LL);
    if ( (char *)v31 == (char *)FlSendPackets )
    {
      v32 = *(_QWORD *)(v30 + 72);
      v33 = 2048;
      v34 = (__int64)Entry;
      v35 = *(_QWORD *)(v32 + 32);
      v36 = *(_WORD *)(v35 + 92) == 2;
      v37 = *(__int64 (__fastcall **)())(v35 + 424);
      if ( !v36 )
        v33 = -31011;
      if ( v37 )
      {
        if ( v37 == Fl6tpShuntSendPackets )
        {
          if ( Fl6tTeredoShuntReadWrite && *(_DWORD *)(v32 + 1176) == 14 )
          {
            v62 = Fl6tpTeredoShuntSendPackets(*(_QWORD *)(v30 + 72), 0LL, Entry, Entry);
            goto LABEL_102;
          }
        }
        else
        {
          v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD, PVOID, PVOID))v37)(*(_QWORD *)(v30 + 72), 0LL, Entry, Entry);
LABEL_102:
          v29 = Entry;
          v34 = v62;
        }
      }
      if ( v34 )
      {
        FlpSendPacketsHelper(v30, 0LL, v33);
        goto LABEL_45;
      }
    }
    else
    {
      v77 = *(_QWORD *)(v5 + 32);
      if ( (char *)v31 == (char *)FllSendPackets )
        FllSendPackets(v77, 0LL, Entry);
      else
        v31(v77, 0LL, Entry);
LABEL_45:
      v29 = Entry;
    }
    if ( v29 )
    {
      do
      {
        v38 = (_QWORD *)*v29;
        IppFreePacket(v29);
        v29 = v38;
      }
      while ( v38 );
    }
  }
  v39 = v95;
  if ( v95 )
  {
    *(_QWORD *)&v89 = 0LL;
    v40 = &v89;
    do
    {
      v41 = (__int128 *)v39[1];
      v42 = (_QWORD *)*v39;
      if ( v41 )
      {
        *(_QWORD *)v40 = v41;
        v40 = v41;
      }
      IppFreePacket(v39);
      v39 = v42;
    }
    while ( v42 );
    if ( (_QWORD)v89 )
      NetioDereferenceNetBufferListChain(v89, 0LL);
  }
  v43 = v90;
  if ( v90 )
  {
    v44 = 0;
    while ( 1 )
    {
      if ( !v43 )
        return;
      *(_QWORD *)&v93 = 0LL;
      *((_QWORD *)&v93 + 1) = &v93;
      v45 = v43;
      v46 = v43;
      v47 = v43;
      v48 = v43;
      v49 = v43;
      v50 = *(_DWORD *)(v43[1] + 208LL);
      v51 = v43;
      do
      {
        if ( *(_DWORD *)(a1 + 19736) )
        {
          v46 = v47;
          v48 = v49;
          if ( *(_DWORD *)(v51[1] + 208LL) != v50 )
            break;
        }
        v52 = *(_QWORD *)(v46[27] + 8LL);
        *((_BYTE *)v48 + 185) &= ~0x40u;
        v53 = v90;
        if ( v90 )
        {
          v90 = (_QWORD *)*v90;
          *v53 = 0LL;
          if ( v91 == v53 )
            v91 = &v90;
        }
        IppLbLogTransmitPacket(v45);
        v54 = v45[1];
        v55 = *(_QWORD *)(v54 + 144);
        v56 = *(_QWORD *)(v54 + 320);
        if ( (v55 & 4) != 0 )
        {
          v57 = v55 & 0xFFFFFEF0 | 0x108;
          goto LABEL_67;
        }
        if ( (v55 & 8) != 0 || (_DWORD)v56 )
        {
          v57 = v55 & 0xFFFFFEE4 | 0x110;
LABEL_67:
          LODWORD(v86) = v57;
          HIDWORD(v86) = HIDWORD(*(_QWORD *)(v54 + 144));
          *(_QWORD *)(v54 + 144) = v86;
          if ( (_DWORD)v56 )
          {
            v80 = *(_DWORD *)(*(_QWORD *)(v54 + 8) + 24LL) - (((unsigned int)v56 >> 20) & 0x3FF);
            *(_WORD *)(v54 + 282) = v56;
            v80 -= 8;
            *(_QWORD *)(v54 + 320) = 0LL;
            v81 = v80 + 8;
            LOWORD(v81) = __ROR2__(v80 + 8, 8);
            *(_WORD *)(v54 + 280) = ((unsigned __int16)v56 + v80 - 1) / (unsigned __int16)v56;
            NetioPhFillUInt16AtOffset(v81, (((unsigned int)v56 >> 20) & 0x3FF) + 4);
            v82 = *(unsigned __int16 *)(*(_QWORD *)(v54 + 8) + 24LL);
            if ( (int *)a1 == &Ipv4Global )
            {
              v83 = 2LL;
            }
            else
            {
              LOWORD(v82) = v82 - *(_WORD *)(a1 + 40);
              v83 = 4LL;
            }
            LOWORD(v82) = __ROR2__(v82, 8);
            NetioPhFillUInt16AtOffset(v82, v83);
          }
        }
        if ( !*(_DWORD *)(v54 + 320)
          && !*(_DWORD *)(v54 + 160)
          && (int *)a1 == &Ipv4Global
          && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
        {
          for ( j = *(_QWORD **)(v54 + 8); j; j = (_QWORD *)*j )
            Ipv4pFillPacketChecksum(j);
        }
        ++v44;
        *(_QWORD *)(v45[1] + 272LL) = *(unsigned int *)(v52 + 8);
        **((_QWORD **)&v93 + 1) = v45;
        v43 = v90;
        *((_QWORD *)&v93 + 1) = v45;
        v45 = v90;
        v51 = v90;
        v46 = v90;
        v47 = v90;
        v48 = v90;
        v49 = v90;
      }
      while ( v90 );
      if ( (_QWORD)v93 )
      {
        v36 = *(_DWORD *)(a1 + 19736) == 0;
        v89 = v93;
        if ( v36 )
        {
          Parameter = 0LL;
          v101 = 0LL;
          while ( (_QWORD)v89 )
          {
            v58 = KfRaiseIrql(2u);
            v59 = *(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v59);
            v60 = (_QWORD *)(v59 + 8);
            if ( (_QWORD)v89 )
            {
              **(_QWORD **)(v59 + 16) = v89;
              *(_QWORD *)(v59 + 16) = *((_QWORD *)&v89 + 1);
            }
            *(_QWORD *)&v89 = 0LL;
            *((_QWORD *)&v89 + 1) = &v89;
            if ( !*(_BYTE *)(v59 + 28) )
            {
              *(_BYTE *)(v59 + 28) = 1;
              Parameter = v59;
              LOBYTE(v101) = v58;
              KeExpandKernelStackAndCalloutEx(IppLbTransmitStackCallout, &Parameter, 0x4800uLL, 0, *(PVOID *)(v59 + 32));
              if ( *v60 )
              {
                **((_QWORD **)&v89 + 1) = *v60;
                *((_QWORD *)&v89 + 1) = *(_QWORD *)(v59 + 16);
              }
              *v60 = 0LL;
              *(_QWORD *)(v59 + 16) = v59 + 8;
              *(_BYTE *)(v59 + 28) &= ~1u;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v59);
            KeLowerIrql(v58);
          }
        }
        else
        {
          IppLbEnqueueAdaptiveOrWorkerMode(a1, &v89, v44, v50);
        }
        v43 = v90;
      }
    }
  }
}
