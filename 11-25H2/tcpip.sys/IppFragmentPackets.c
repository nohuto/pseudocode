/*
 * XREFs of IppFragmentPackets
 * Callers:
 *     IppBatchDpcSendWorker
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchSendPacketHelper
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppInspectInjectForward
 *     IppIpsL3ForwardNbl
 *     IppReceivePackets
 *     IppSetAllNeighborParametersHelper
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 * Callees:
 *     _guard_dispatch_icall
 *     Fl6tpTeredoShuntSendPackets
 *     FllSendPackets
 *     FlpSendPacketsHelper
 *     FlSendPackets
 *     IppCreateLocalAddress
 *     IppCreateStrongClonePacket
 *     IppDereferenceLocalAddress
 *     IppDoesNeighborNeedResolution
 *     IppFreePacket
 *     IppFreePacketList
 *     IppGroupFragments
 *     IppLbEnqueueAdaptiveOrWorkerMode
 *     IppLbLogAndDropPackets
 *     IppLbLogTransmitPacket
 *     IppResolveNeighbor
 *     IPSecIsInboundContextTunnel
 *     Ipv4pFillPacketChecksum
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 */

void __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // r13
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r15
  _QWORD *v10; // rax
  _DWORD *v11; // rcx
  unsigned __int64 v12; // r8
  _DWORD *v13; // r9
  char v14; // r12
  __int64 v15; // rbx
  void (__fastcall *v16)(__int64, __int64); // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  _QWORD *v19; // r9
  unsigned int v20; // r10d
  unsigned int v21; // r11d
  int v22; // r8d
  __int64 v23; // rbx
  __int64 *v24; // rdx
  __int64 LockArray_high; // rdx
  _QWORD *v26; // r9
  int v27; // r8d
  int v28; // r8d
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rdi
  void (__fastcall *v32)(__int64, _QWORD, PVOID); // rax
  __int64 v33; // r10
  __int16 v34; // bx
  _QWORD *v35; // r9
  __int64 v36; // rax
  bool v37; // zf
  __int64 (__fastcall *v38)(); // rax
  _QWORD *v39; // rbx
  _QWORD *v40; // rcx
  __int128 *v41; // rdi
  __int128 *v42; // rax
  _QWORD *v43; // rbx
  _QWORD *v44; // rdx
  int v45; // r15d
  __int64 v46; // rbx
  _QWORD *v47; // r9
  _QWORD *v48; // r10
  _QWORD *v49; // r8
  _QWORD *v50; // r11
  unsigned int v51; // r12d
  _QWORD *v52; // rax
  __int64 v53; // rsi
  _QWORD *v54; // rcx
  __int64 v55; // rdi
  _QWORD *v56; // rcx
  __int64 v57; // rax
  unsigned int v58; // ecx
  KIRQL v59; // si
  unsigned __int64 v60; // rbx
  _QWORD *v61; // rdi
  _QWORD *j; // rdi
  __int64 v63; // rax
  int v64; // r8d
  _DWORD *LocalAddress; // rax
  __int64 v66; // r12
  char v67; // cl
  __int64 v68; // rax
  int v69; // ecx
  _QWORD *i; // rdx
  __int64 v71; // rbx
  _OWORD *StrongClonePacket; // rax
  _QWORD **v73; // rdx
  _OWORD *v74; // r8
  _QWORD *v75; // rcx
  __int64 v76; // rax
  int v77; // r12d
  __int64 v78; // rcx
  void (__fastcall *v79)(__int64, unsigned __int8, __int64 *); // rax
  __int64 v80; // rcx
  __int64 v81; // r8
  unsigned int v82; // r9d
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rcx
  __int64 v86; // rdx
  char v87; // [rsp+68h] [rbp-A0h]
  _QWORD *v88; // [rsp+70h] [rbp-98h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-90h] BYREF
  PVOID *p_Entry; // [rsp+80h] [rbp-88h]
  __int128 v91; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v92; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v93; // [rsp+A0h] [rbp-68h]
  __int128 v94; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v95; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v96; // [rsp+C8h] [rbp-40h]
  PVOID v97; // [rsp+D0h] [rbp-38h] BYREF
  PVOID *v98; // [rsp+D8h] [rbp-30h]
  __int64 v99; // [rsp+E0h] [rbp-28h]
  _QWORD *v100; // [rsp+E8h] [rbp-20h]
  __int64 v101; // [rsp+F0h] [rbp-18h]
  __int128 Parameter; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v103; // [rsp+108h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 16);
  v88 = a2;
  v3 = (__int64)a2;
  v5 = 0LL;
  v94 = 0LL;
  v6 = *(unsigned __int16 *)(v2 + 6);
  v98 = &v97;
  p_Entry = &Entry;
  v93 = &v92;
  v97 = 0LL;
  Entry = 0LL;
  v92 = 0LL;
  if ( !a2 )
  {
    return;
  }
  do
  {
    v7 = (_QWORD *)*v88;
    v8 = *(_QWORD *)(v3 + 200);
    *(_QWORD *)v3 = 0LL;
    v88 = v7;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) != 0
      && (*(_BYTE *)(v3 + 184) & 0x10) == 0
      && (*(_BYTE *)(v3 + 185) & 0x20) == 0
      && IppGroupFragments(a1, (__int64 *)v3, (__int64 *)&v88) )
    {
      goto LABEL_35;
    }
    v9 = *(_QWORD *)(*(_QWORD *)(v3 + 216) + 16LL);
    if ( (*(_BYTE *)(v3 + 184) & 0x10) == 0
      || (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 136LL) & 0x400000) == 0
      || (v10 = (_QWORD *)WfpNblInfoGet()) == 0LL
      || v10 == MmBadPointer
      || (v11 = (_DWORD *)v10[3]) == 0LL
      || !(unsigned int)IPSecIsInboundContextTunnel(v11) )
    {
      v13 = *(_DWORD **)(v3 + 216);
      v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( v13[7] == 5 )
      {
        if ( (unsigned int)(v12 - v13[9]) <= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 436LL) )
        {
LABEL_11:
          v13[26] = v12;
LABEL_12:
          *(_QWORD *)(v3 + 16) = *(_QWORD *)(v3 + 216) + v6 + 168;
          v14 = 0;
          goto LABEL_13;
        }
      }
      else if ( v13[7] == 6 )
      {
        goto LABEL_11;
      }
      if ( !IppResolveNeighbor(*(_QWORD *)(v3 + 216), v3, 0, 0) )
      {
        goto LABEL_35;
      }
      goto LABEL_12;
    }
    v14 = 1;
LABEL_13:
    v15 = v3 + 8;
    v16 = *(void (__fastcall **)(__int64, __int64))(a1 + 208);
    if ( (char *)v16 == (char *)Ipv4pFragmentPacketHelper )
    {
      Ipv4pFragmentPacketHelper(v3, v9, v12, (__int64)v13);
    }
    else if ( (char *)v16 == (char *)Ipv6pFragmentPacketHelper )
    {
      Ipv6pFragmentPacketHelper(v3, v9);
    }
    else
    {
      v16(v3, v9);
    }
    if ( !*(_QWORD *)v15 || *(int *)(*(_QWORD *)v15 + 140LL) < 0 )
    {
      *v98 = (PVOID)v3;
      v98 = (PVOID *)v3;
      goto LABEL_35;
    }
    if ( v14 )
    {
      if ( IppDoesNeighborNeedResolution(*(_DWORD **)(v3 + 216), *(_QWORD *)(v9 + 8))
        && !IppResolveNeighbor(*(_QWORD *)(v3 + 216), v3, 0, 0) )
      {
        goto LABEL_35;
      }
      *(_QWORD *)(v3 + 16) = *(_QWORD *)(v3 + 216) + v6 + 168;
    }
    v17 = *(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL);
    if ( *(_DWORD *)(v17 + 416) && (*(_BYTE *)(v3 + 184) & 0x10) != 0 )
    {
      v64 = *(_DWORD *)(v3 + 256);
      if ( (unsigned int)(v64 - 1) > 3 )
      {
        v64 = 1;
      }
      LocalAddress = IppCreateLocalAddress(
                       a1,
                       *(IN_ADDR **)(v3 + 248),
                       v64,
                       (volatile signed __int64 *)v17,
                       17,
                       -1,
                       -1,
                       8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                       0LL,
                       0,
                       0);
      v66 = (__int64)LocalAddress;
      if ( LocalAddress )
      {
        v101 = *(_QWORD *)(v3 + 216);
        v67 = *(_BYTE *)(v3 + 184);
        *(_QWORD *)(v3 + 216) = LocalAddress;
        v68 = *(_QWORD *)(v3 + 8);
        v87 = v67;
        *(_BYTE *)(v3 + 184) = v67 | 0x84;
        *((_QWORD *)&v94 + 1) = &v94;
        *(_QWORD *)&v94 = 0LL;
        v69 = *(_DWORD *)(v68 + 144);
        v99 = v68;
        if ( (v69 & 0xC) != 0 && *(_DWORD *)(v3 + 256) == 1 )
        {
          *(_BYTE *)(v3 + 186) |= 8u;
        }
        v100 = *(_QWORD **)(v68 + 8);
        for ( i = v100; ; i = *v73 )
        {
          v96 = i;
          if ( !i )
          {
            break;
          }
          v71 = *i;
          *i = 0LL;
          *(_QWORD *)(v68 + 8) = i;
          StrongClonePacket = IppCreateStrongClonePacket(v3);
          v73 = (_QWORD **)v96;
          v74 = StrongClonePacket;
          v68 = v99;
          v75 = v100;
          *v96 = v71;
          *(_QWORD *)(v68 + 8) = v75;
          if ( !v74 )
          {
            if ( (_QWORD)v94 )
            {
              IppLbLogAndDropPackets(a1, (_QWORD *)v94, 264, -536854209);
              *(_QWORD *)&v94 = 0LL;
              *((_QWORD *)&v94 + 1) = &v94;
            }
            goto LABEL_136;
          }
          v74[1] = 0LL;
          **((_QWORD **)&v94 + 1) = v74;
          *((_QWORD *)&v94 + 1) = v74;
        }
        if ( (_QWORD)v94 )
        {
          *v93 = v94;
          v93 = (_QWORD *)*((_QWORD *)&v94 + 1);
        }
LABEL_136:
        *(_QWORD *)(v3 + 216) = v101;
        *(_BYTE *)(v3 + 184) = v87 & 0x80 ^ *(_BYTE *)(v3 + 184) & 0x7B;
        IppDereferenceLocalAddress(v66);
      }
    }
    v18 = *(_QWORD *)(v3 + 8);
    if ( !*(_DWORD *)(v18 + 208) )
    {
      v76 = *(_QWORD *)(v3 + 208);
      if ( v76 )
      {
        *(_QWORD *)(v18 + 208) = *(unsigned int *)(v76 + 12);
      }
    }
    if ( v9 != v5 )
    {
      if ( v5 )
      {
        v79 = *(void (__fastcall **)(__int64, unsigned __int8, __int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8)
                                                                                                 + 120LL)
                                                                                     + 24LL)
                                                                         + 56LL);
        v80 = *(_QWORD *)(v5 + 32);
        if ( v79 == FlSendPackets )
        {
          FlSendPackets(v80, 0, (__int64 *)Entry);
        }
        else
        {
          v79(v80, 0, (__int64 *)Entry);
        }
        IppFreePacketList(Entry);
        Entry = 0LL;
        p_Entry = &Entry;
      }
      v5 = v9;
    }
    v19 = *(_QWORD **)(v3 + 8);
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = v19[20];
    v24 = (__int64 *)v19[1];
    if ( (_DWORD)v23 )
    {
      if ( (((unsigned int)v23 >> 30) & 1) != 0 )
      {
        if ( (((unsigned int)v23 >> 30) & 1) == 1 )
        {
          v22 = 2;
        }
      }
      else
      {
        v22 = 1;
      }
      goto LABEL_118;
    }
    if ( *((_DWORD *)v19 + 80) )
    {
      v22 = 3;
LABEL_118:
      v77 = *((_DWORD *)v24 + 21);
      if ( !v23 )
      {
        v23 = v19[40];
      }
      v21 = (v77 + ((unsigned int)v23 & 0xFFFFF) - 1) / ((unsigned int)v23 & 0xFFFFF);
      v20 = v77 + (*((_DWORD *)v24 + 6) - v77) * v21;
      goto LABEL_27;
    }
    for ( ; v24; v24 = (__int64 *)*v24 )
    {
      v20 += *((_DWORD *)v24 + 6);
      ++v21;
    }
LABEL_27:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v26 = *(_QWORD **)(*(_QWORD *)(v9 + 104) + 8 * LockArray_high);
    *v26 += v21;
    v26[1] += v20;
    v27 = v22 - 1;
    if ( v27 && (v28 = v27 - 1) != 0 )
    {
      if ( v28 == 1 )
      {
        ++v26[4];
        v26[5] += v20;
      }
    }
    else
    {
      ++v26[2];
      v26[3] += v20;
    }
    v29 = (_QWORD *)(*(_QWORD *)(a1 + 20264) + (LockArray_high << 8));
    v29[6] += v21;
    v29[7] += v20;
    if ( *(_DWORD *)(v3 + 256) == 3 )
    {
      v29[10] += v21;
      v29[11] += v20;
    }
    else if ( *(_DWORD *)(v3 + 256) == 4 )
    {
      v29[13] += v21;
    }
    *p_Entry = (PVOID)v3;
    p_Entry = (PVOID *)v3;
LABEL_35:
    v3 = (__int64)v88;
  }
  while ( v88 );
  v30 = Entry;
  if ( Entry )
  {
    v31 = *(_QWORD *)(v5 + 32);
    v32 = *(void (__fastcall **)(__int64, _QWORD, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL) + 24LL)
                                                        + 56LL);
    if ( (char *)v32 == (char *)FlSendPackets )
    {
      v33 = *(_QWORD *)(v31 + 72);
      v34 = 2048;
      v35 = Entry;
      v36 = *(_QWORD *)(v33 + 32);
      v37 = *(_WORD *)(v36 + 92) == 2;
      v38 = *(__int64 (__fastcall **)())(v36 + 424);
      if ( !v37 )
      {
        v34 = -31011;
      }
      if ( v38 )
      {
        if ( v38 == Fl6tpShuntSendPackets )
        {
          if ( Fl6tTeredoShuntReadWrite && *(_DWORD *)(v33 + 1176) == 14 )
          {
            v63 = Fl6tpTeredoShuntSendPackets(*(_QWORD *)(v31 + 72), 0, (__int64 *)Entry);
            goto LABEL_102;
          }
        }
        else
        {
          v63 = ((__int64 (__fastcall *)(_QWORD, _QWORD, PVOID, PVOID))v38)(*(_QWORD *)(v31 + 72), 0LL, Entry, Entry);
LABEL_102:
          v30 = Entry;
          v35 = (_QWORD *)v63;
        }
      }
      if ( v35 )
      {
        FlpSendPacketsHelper(v31, 0, v34, v35);
        goto LABEL_45;
      }
    }
    else
    {
      v78 = *(_QWORD *)(v5 + 32);
      if ( (char *)v32 == (char *)FllSendPackets )
      {
        FllSendPackets(v78, 0LL, Entry);
      }
      else
      {
        v32(v78, 0LL, Entry);
      }
LABEL_45:
      v30 = Entry;
    }
    if ( v30 )
    {
      do
      {
        v39 = (_QWORD *)*v30;
        IppFreePacket(v30);
        v30 = v39;
      }
      while ( v39 );
    }
  }
  v40 = v97;
  if ( v97 )
  {
    *(_QWORD *)&v91 = 0LL;
    v41 = &v91;
    do
    {
      v42 = (__int128 *)v40[1];
      v43 = (_QWORD *)*v40;
      if ( v42 )
      {
        *(_QWORD *)v41 = v42;
        v41 = v42;
      }
      IppFreePacket(v40);
      v40 = v43;
    }
    while ( v43 );
    if ( (_QWORD)v91 )
    {
      NetioDereferenceNetBufferListChain(v91, 0LL);
    }
  }
  v44 = v92;
  if ( v92 )
  {
    v45 = 0;
    while ( 1 )
    {
      if ( !v44 )
      {
        return;
      }
      *(_QWORD *)&v95 = 0LL;
      *((_QWORD *)&v95 + 1) = &v95;
      v46 = (__int64)v44;
      v47 = v44;
      v48 = v44;
      v49 = v44;
      v50 = v44;
      v51 = *(_DWORD *)(v44[1] + 208LL);
      v52 = v44;
      do
      {
        if ( *(_DWORD *)(a1 + 19736) )
        {
          v47 = v48;
          v49 = v50;
          if ( *(_DWORD *)(v52[1] + 208LL) != v51 )
          {
            break;
          }
        }
        v53 = *(_QWORD *)(v47[27] + 8LL);
        *((_BYTE *)v49 + 185) &= ~0x40u;
        v54 = v92;
        if ( v92 )
        {
          v92 = (_QWORD *)*v92;
          *v54 = 0LL;
          if ( v93 == v54 )
          {
            v93 = &v92;
          }
        }
        IppLbLogTransmitPacket(v46);
        v55 = *(_QWORD *)(v46 + 8);
        v56 = *(_QWORD **)(v55 + 144);
        v57 = *(_QWORD *)(v55 + 320);
        v88 = v56;
        if ( ((unsigned __int8)v56 & 4) != 0 )
        {
          v58 = (unsigned int)v56 & 0xFFFFFEF0 | 0x108;
          goto LABEL_67;
        }
        if ( ((unsigned __int8)v56 & 8) != 0 || (_DWORD)v57 )
        {
          v58 = (unsigned int)v56 & 0xFFFFFEE4 | 0x110;
LABEL_67:
          LODWORD(v88) = v58;
          *(_QWORD *)(v55 + 144) = v88;
          if ( (_DWORD)v57 )
          {
            v81 = *(_QWORD *)(v55 + 8);
            v82 = *(_DWORD *)(v81 + 24) - (((unsigned int)v57 >> 20) & 0x3FF);
            *(_WORD *)(v55 + 282) = v57;
            v82 -= 8;
            *(_QWORD *)(v55 + 320) = 0LL;
            v83 = v82 + 8;
            LOWORD(v83) = __ROR2__(v82 + 8, 8);
            *(_WORD *)(v55 + 280) = ((unsigned __int16)v57 + v82 - 1) / (unsigned __int16)v57;
            NetioPhFillUInt16AtOffset(v83, (((unsigned int)v57 >> 20) & 0x3FF) + 4, v81);
            v84 = *(_QWORD *)(v55 + 8);
            v85 = *(unsigned __int16 *)(v84 + 24);
            if ( (int *)a1 == &Ipv4Global )
            {
              v86 = 2LL;
            }
            else
            {
              LOWORD(v85) = v85 - *(_WORD *)(a1 + 40);
              v86 = 4LL;
            }
            LOWORD(v85) = __ROR2__(v85, 8);
            NetioPhFillUInt16AtOffset(v85, v86, v84);
          }
        }
        if ( !*(_DWORD *)(v55 + 320)
          && !*(_DWORD *)(v55 + 160)
          && (int *)a1 == &Ipv4Global
          && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
        {
          for ( j = *(_QWORD **)(v55 + 8); j; j = (_QWORD *)*j )
          {
            Ipv4pFillPacketChecksum((__int64)j);
          }
        }
        ++v45;
        *(_QWORD *)(*(_QWORD *)(v46 + 8) + 272LL) = *(unsigned int *)(v53 + 8);
        **((_QWORD **)&v95 + 1) = v46;
        v44 = v92;
        *((_QWORD *)&v95 + 1) = v46;
        v46 = (__int64)v92;
        v52 = v92;
        v47 = v92;
        v48 = v92;
        v49 = v92;
        v50 = v92;
      }
      while ( v92 );
      if ( (_QWORD)v95 )
      {
        v37 = *(_DWORD *)(a1 + 19736) == 0;
        v91 = v95;
        if ( v37 )
        {
          Parameter = 0LL;
          v103 = 0LL;
          while ( (_QWORD)v91 )
          {
            v59 = KfRaiseIrql(2u);
            v60 = *(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v60);
            v61 = (_QWORD *)(v60 + 8);
            if ( (_QWORD)v91 )
            {
              **(_QWORD **)(v60 + 16) = v91;
              *(_QWORD *)(v60 + 16) = *((_QWORD *)&v91 + 1);
            }
            *(_QWORD *)&v91 = 0LL;
            *((_QWORD *)&v91 + 1) = &v91;
            if ( !*(_BYTE *)(v60 + 28) )
            {
              *(_BYTE *)(v60 + 28) = 1;
              Parameter = v60;
              LOBYTE(v103) = v59;
              KeExpandKernelStackAndCalloutEx(IppLbTransmitStackCallout, &Parameter, 0x4800uLL, 0, *(PVOID *)(v60 + 32));
              if ( *v61 )
              {
                **((_QWORD **)&v91 + 1) = *v61;
                *((_QWORD *)&v91 + 1) = *(_QWORD *)(v60 + 16);
              }
              *v61 = 0LL;
              *(_QWORD *)(v60 + 16) = v60 + 8;
              *(_BYTE *)(v60 + 28) &= ~1u;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v60);
            KeLowerIrql(v59);
          }
        }
        else
        {
          IppLbEnqueueAdaptiveOrWorkerMode(a1, (__int64 *)&v91, v45, v51);
        }
        v44 = v92;
      }
    }
  }
}
