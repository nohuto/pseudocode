/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x140007050
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IPsecProcessOutboundFragList @ 0x14005C054 (IPsecProcessOutboundFragList.c)
 *     _tlgWriteAgg @ 0x140075A40 (_tlgWriteAgg.c)
 *     Ipv4pChecksumPacket @ 0x1400DAE20 (Ipv4pChecksumPacket.c)
 *     Ipv4pPathMtuTimeoutFired @ 0x1400EA320 (Ipv4pPathMtuTimeoutFired.c)
 *     IppDiscardSendPackets @ 0x1400ED53C (IppDiscardSendPackets.c)
 *     IppUpdatePathNotification @ 0x14011D5E0 (IppUpdatePathNotification.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401427BC (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

char __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // r9
  unsigned int v9; // edi
  unsigned int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // esi
  __int64 *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r14
  int v17; // r8d
  _DWORD *v18; // rcx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int64 v25; // rcx
  char v26; // al
  unsigned int v27; // eax
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 *v32; // rdx
  unsigned __int64 v33; // r10
  unsigned int m; // eax
  int v35; // r8d
  __int64 *v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rbx
  __int64 LockArray_high; // r13
  __int64 v40; // r12
  __int64 v41; // rax
  __int64 v42; // r13
  __int64 v43; // rcx
  _BYTE *v44; // rax
  ULONG v45; // esi
  int v46; // eax
  int v47; // r8d
  unsigned __int16 v48; // di
  int v49; // eax
  __int64 v50; // rax
  __int64 v51; // r8
  __int64 v52; // rdi
  unsigned int PacketCount; // eax
  __int64 v54; // rbx
  struct _NET_BUFFER *Alignment; // r12
  __int64 *v56; // rdi
  char *DataBuffer; // rax
  ULONG v58; // r13d
  char v59; // dl
  __int128 v60; // xmm0
  int v61; // r15d
  unsigned __int8 *v62; // r14
  char v63; // r12
  bool v64; // zf
  int v65; // ebx
  __int64 v66; // rax
  unsigned int v67; // ebx
  __int16 v68; // r12
  unsigned __int16 v69; // cx
  unsigned __int16 v70; // r14
  __int16 i; // r12
  __int16 v72; // r15
  unsigned int v73; // eax
  __int64 v74; // rcx
  char *v75; // rax
  __int128 *p_Src; // rdx
  size_t v77; // r8
  __int64 v78; // rcx
  char *v79; // rbx
  __int16 v80; // cx
  __int16 v81; // ax
  __int64 v82; // r8
  __int64 *v83; // rdx
  unsigned int j; // ebx
  __int64 v85; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v87; // rbx
  __int64 v88; // r8
  __int64 *v89; // rdx
  unsigned int k; // eax
  __int64 v91; // r8
  int v92; // eax
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  int v95; // r8d
  __int64 v96; // rcx
  int v97; // ecx
  char v98; // al
  ULONG Priority; // [rsp+28h] [rbp-D8h]
  char v101; // [rsp+70h] [rbp-90h] BYREF
  char v102; // [rsp+71h] [rbp-8Fh] BYREF
  int v103; // [rsp+74h] [rbp-8Ch]
  __int16 v104; // [rsp+78h] [rbp-88h] BYREF
  __int64 v105; // [rsp+80h] [rbp-80h] BYREF
  __int64 v106; // [rsp+88h] [rbp-78h] BYREF
  struct _NET_BUFFER *v107; // [rsp+90h] [rbp-70h]
  ULONG v108; // [rsp+98h] [rbp-68h]
  unsigned int v109; // [rsp+9Ch] [rbp-64h]
  __int64 v110; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v111; // [rsp+A8h] [rbp-58h] BYREF
  char *v112; // [rsp+B0h] [rbp-50h]
  __int64 v113; // [rsp+B8h] [rbp-48h]
  __int64 v114; // [rsp+C0h] [rbp-40h]
  __int64 v115; // [rsp+C8h] [rbp-38h]
  __int64 v116; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v117; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v118; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v119; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v120; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  __int128 Src; // [rsp+110h] [rbp+10h] BYREF
  int v123; // [rsp+120h] [rbp+20h]
  char v124[32]; // [rsp+150h] [rbp+50h] BYREF
  __int64 *v125; // [rsp+170h] [rbp+70h]
  __int64 v126; // [rsp+178h] [rbp+78h]
  __int64 *v127; // [rsp+180h] [rbp+80h]
  __int64 v128; // [rsp+188h] [rbp+88h]
  __int64 *v129; // [rsp+190h] [rbp+90h]
  __int64 v130; // [rsp+198h] [rbp+98h]
  __int64 *v131; // [rsp+1A0h] [rbp+A0h]
  __int64 v132; // [rsp+1A8h] [rbp+A8h]
  __int64 *v133; // [rsp+1B0h] [rbp+B0h]
  __int64 v134; // [rsp+1B8h] [rbp+B8h]
  __int64 *v135; // [rsp+1C0h] [rbp+C0h]
  __int64 v136; // [rsp+1C8h] [rbp+C8h]
  __int64 *v137; // [rsp+1D0h] [rbp+D0h]
  __int64 v138; // [rsp+1D8h] [rbp+D8h]
  __int64 *v139; // [rsp+1E0h] [rbp+E0h]
  __int64 v140; // [rsp+1E8h] [rbp+E8h]
  _BYTE *v141; // [rsp+1F0h] [rbp+F0h]
  int v142; // [rsp+1F8h] [rbp+F8h]
  int v143; // [rsp+1FCh] [rbp+FCh]
  char *v144; // [rsp+200h] [rbp+100h]
  __int64 v145; // [rsp+208h] [rbp+108h]
  __int64 *v146; // [rsp+210h] [rbp+110h]
  __int64 v147; // [rsp+218h] [rbp+118h]
  char *v148; // [rsp+220h] [rbp+120h]
  __int64 v149; // [rsp+228h] [rbp+128h]
  __int16 *v150; // [rsp+230h] [rbp+130h]
  __int64 v151; // [rsp+238h] [rbp+138h]
  char Storage[64]; // [rsp+240h] [rbp+140h] BYREF

  v64 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v4 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a1;
  v7 = *(_QWORD *)(a2 + 8);
  v110 = v5;
  v105 = v7;
  v111 = a2;
  v106 = a1;
  if ( v64 )
  {
    v8 = *(_QWORD *)(v5 + 8);
    if ( *(_DWORD *)(v5 + 160) )
      goto LABEL_53;
    v9 = *(_DWORD *)(a2 + 92);
    if ( *(_DWORD *)(v8 + 24) <= v9 )
      goto LABEL_53;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 280) + 6LL) & 0x40) != 0 )
    {
      v10 = *(_DWORD *)(v8 + 92);
      *(_DWORD *)(v5 + 140) = -1073741306;
      v10 >>= 4;
      LOBYTE(v10) = (v10 & 1) == 0;
      LOBYTE(v11) = IppDiscardSendPackets(
                      *(_QWORD *)(*(_QWORD *)v7 + 40LL),
                      a1,
                      258,
                      v10,
                      0,
                      _byteswap_ulong(v9),
                      3,
                      -536854260);
      return v11;
    }
    goto LABEL_56;
  }
  v12 = *(_QWORD *)(a1 + 208);
  if ( v12 )
  {
    v14 = *(__int64 **)(*(_QWORD *)v12 + 8LL);
    if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(*(_QWORD *)(a1 + 208), v14, a2) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(v15, v14, v4) )
      {
        v16 = *v14;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*v14 + 832), &LockHandle);
        v17 = 0;
        if ( *(int *)(v16 + 840) >= 0 )
        {
          v18 = (_DWORD *)(v16 + 896);
          do
          {
            while ( *v18 )
              ;
            ++v17;
            v18 += 16;
          }
          while ( v17 <= *(_DWORD *)(v16 + 840) );
        }
        if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(v12, v14, v4) )
        {
          v19 = 8;
          do
          {
            if ( Ipv4pMtuTable[v19] > *(_DWORD *)(v12 + 112) )
              break;
            --v19;
          }
          while ( v19 );
          v20 = Ipv4pMtuTable[v19];
          v21 = *(_DWORD *)(v12 + 40);
          v22 = *(_DWORD *)(v4 + 92);
          v103 = v21;
          if ( v20 <= v22 )
            v22 = v20;
          LOBYTE(v103) = v21 & 0xEF;
          *(_DWORD *)(v12 + 40) = v103;
          v23 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v24 = *(_DWORD *)(v12 + 112);
          v25 = (v23 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v23) >> 1)) >> 8;
          if ( v24 <= v22 )
          {
            if ( v24 )
              *(_BYTE *)(v12 + 40) &= ~8u;
          }
          else
          {
            *(_BYTE *)(v12 + 40) |= 8u;
          }
          *(_DWORD *)(v12 + 112) = v22;
          *(_DWORD *)(v12 + 116) = v25;
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 28));
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppUpdatePathNotification(v16, v12);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v6 = v106;
      }
    }
    v13 = *(_DWORD *)(v12 + 112);
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 92);
  }
  v26 = *(_BYTE *)(v6 + 90) & 0x30;
  if ( v26 == 48 || (v64 = v26 == 32, v27 = v13, v64) )
    v27 = *(_DWORD *)(v4 + 92);
  v9 = *(_DWORD *)(v6 + 108);
  if ( v27 < v9 )
    v9 = v27;
  v28 = IppInspectLocalPacketsOut(0, *(_QWORD *)(v6 + 224), (int)v6 + 232, a4, v7, *(_DWORD *)(v4 + 24), 0);
  v30 = (unsigned int)v28;
  if ( v28 < 1 )
  {
    if ( *(_DWORD *)(v5 + 160) || *(_DWORD *)(v5 + 320) )
      goto LABEL_53;
    v36 = *(__int64 **)(v5 + 8);
    if ( !v36 )
      goto LABEL_52;
    while ( *((_DWORD *)v36 + 6) <= v9 )
    {
      v36 = (__int64 *)*v36;
      if ( !v36 )
        goto LABEL_52;
    }
    if ( (*(_BYTE *)(v6 + 88) & 4) == 0 )
    {
LABEL_56:
      v37 = v105;
      v38 = *(_QWORD *)(v5 + 8);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v40 = *(_QWORD *)(*(_QWORD *)(v4 + 104) + 8 * LockArray_high);
      v41 = *(_QWORD *)v105;
      v113 = v40;
      v42 = *(_QWORD *)(*(_QWORD *)(v41 + 40) + 20264LL) + (LockArray_high << 8);
      v43 = *(_QWORD *)(v38 + 8);
      v114 = v42;
      if ( (*(_BYTE *)(v43 + 10) & 5) != 0 )
      {
        v44 = *(_BYTE **)(v43 + 24);
      }
      else
      {
        v44 = MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, 0, 0x40000000u);
        v37 = v105;
      }
      v45 = (unsigned __int8)(4 * (v44[*(unsigned int *)(v38 + 16)] & 0xF));
      v108 = v45;
      if ( v45 + 8 > v9 )
      {
        v46 = -536854258;
        v47 = 259;
LABEL_65:
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v105 + 40LL), v6, v47, 0, 0, 0, 3, v46);
        *(_DWORD *)(v5 + 140) = -1073741670;
        PacketCount = IppGetPacketCount(v5);
        v54 = PacketCount;
        *(_DWORD *)(v40 + 80) += PacketCount;
        if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
          LODWORD(v11) = Feature_TCPIP_IpHealthQei__private_featureState & 1;
        else
          LODWORD(v11) = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
        if ( (_DWORD)v11 )
          *(_QWORD *)(v42 + 192) += v54;
        else
          *(_DWORD *)(v42 + 184) += v54;
        return v11;
      }
      LOBYTE(Priority) = 0;
      v48 = (v9 - v45) & 0xFFF8;
      v49 = *(unsigned __int16 *)(v37 + 130);
      v109 = v48;
      v50 = NetioAllocateAndReferenceFragmentNetBufferList(v5, v45, v48, v45, v49, Priority);
      v115 = v50;
      v52 = v50;
      if ( !v50 )
      {
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v51,
            L"IPv4 fragment (IPNG)");
        v46 = -536854257;
        v47 = 264;
        goto LABEL_65;
      }
      NetioAdvanceNetBufferList(v50, v45);
      Alignment = *(struct _NET_BUFFER **)(v5 + 8);
      v56 = *(__int64 **)(v52 + 8);
      v107 = Alignment;
      if ( Alignment )
      {
        do
        {
          DataBuffer = (char *)NdisGetDataBuffer(Alignment, v45, Storage, 1u, 0);
          v58 = 20;
          v112 = DataBuffer;
          v59 = *DataBuffer;
          v60 = *(_OWORD *)DataBuffer;
          v61 = (unsigned __int8)(4 * (*DataBuffer & 0xF)) - 20;
          v123 = *((_DWORD *)DataBuffer + 4);
          Src = v60;
          if ( v59 == 69 )
          {
            v58 = (unsigned __int8)(4 * (Src & 0xF));
          }
          else
          {
            v62 = (unsigned __int8 *)(DataBuffer + 20);
            if ( v61 )
            {
              do
              {
                v63 = *v62;
                v64 = *v62 == 0;
                if ( (*v62 & 0x80u) != 0 )
                {
                  v65 = v62[1];
                  memmove((char *)&Src + v58, v62, v62[1]);
                  v58 += v65;
                  v64 = v63 == 0;
                }
                if ( v64 )
                  break;
                if ( v63 == 1 )
                {
                  --v61;
                  ++v62;
                }
                else
                {
                  v66 = v62[1];
                  v61 -= v66;
                  v62 += v66;
                }
              }
              while ( v61 );
              v45 = v108;
              Alignment = v107;
            }
            v67 = -v58 & 3;
            if ( v67 )
            {
              memset((char *)&Src + v58, 0, v67);
              v58 += v67;
            }
            LOBYTE(Src) = Src & 0xF0 | (v58 >> 2) & 0xF;
          }
          WORD3(Src) = BYTE6(Src) & 0xE0;
          v68 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12);
          v69 = 8 * __ROR2__(*((_WORD *)v112 + 3) & 0xFF1F, 8);
          LOWORD(v103) = v69;
          v70 = v69;
          for ( i = v68 - v45; i; i -= v72 )
          {
            v72 = *((_WORD *)v56 + 12);
            v73 = *((_DWORD *)v56 + 4);
            if ( v70 == v69 )
            {
              if ( v73 < v45 )
              {
                NdisRetreatNetBufferDataStart((PNET_BUFFER)v56, v45, 0, NetioAllocateMdl);
              }
              else
              {
                *((_DWORD *)v56 + 10) -= v45;
                *((_DWORD *)v56 + 6) += v45;
                *((_DWORD *)v56 + 4) = v73 - v45;
              }
              v74 = v56[1];
              if ( (*(_BYTE *)(v74 + 10) & 5) != 0 )
                v75 = *(char **)(v74 + 24);
              else
                v75 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v74, 0, MmCached, 0LL, 0, 0x40000000u);
              p_Src = (__int128 *)v112;
              v77 = v45;
            }
            else
            {
              if ( v73 < v58 )
              {
                NdisRetreatNetBufferDataStart((PNET_BUFFER)v56, v58, 0, NetioAllocateMdl);
              }
              else
              {
                *((_DWORD *)v56 + 10) -= v58;
                *((_DWORD *)v56 + 6) += v58;
                *((_DWORD *)v56 + 4) = v73 - v58;
              }
              v78 = v56[1];
              if ( (*(_BYTE *)(v78 + 10) & 5) != 0 )
                v75 = *(char **)(v78 + 24);
              else
                v75 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v78, 0, MmCached, 0LL, 0, 0x40000000u);
              v77 = v58;
              p_Src = &Src;
            }
            v79 = &v75[*((unsigned int *)v56 + 4)];
            memmove(v79, p_Src, v77);
            if ( v107->DataLength - v45 > v109 )
            {
              v80 = __ROR2__(v70 >> 3, 8);
              *((_WORD *)v79 + 1) = __ROR2__(*((_WORD *)v56 + 12), 8);
              v81 = 0;
              if ( i != v72 )
                v81 = 32;
              *((_WORD *)v79 + 3) |= v81 | v80;
            }
            v56 = (__int64 *)*v56;
            v70 += v72;
            v69 = v103;
          }
          Alignment = (struct _NET_BUFFER *)v107->Link.Alignment;
          v107 = Alignment;
        }
        while ( Alignment );
        v6 = v106;
        v5 = v110;
        v42 = v114;
      }
      v82 = *(_QWORD *)(v5 + 160);
      v83 = *(__int64 **)(v5 + 8);
      if ( (_DWORD)v82 || *(_DWORD *)(v5 + 320) )
      {
        if ( !v82 )
          LODWORD(v82) = *(_DWORD *)(v5 + 320);
        j = (((unsigned int)v82 & 0xFFFFF) + *((_DWORD *)v83 + 21) - 1) / ((unsigned int)v82 & 0xFFFFF);
      }
      else
      {
        for ( j = 0; v83; ++j )
          v83 = (__int64 *)*v83;
      }
      v85 = v113;
      *(_DWORD *)(v113 + 76) += j;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
        v85 = v113;
      }
      if ( IsEnabledDeviceUsageNoInline )
        *(_QWORD *)(v42 + 176) += j;
      else
        *(_DWORD *)(v42 + 172) += j;
      v87 = v115;
      v88 = *(_QWORD *)(v115 + 160);
      v89 = *(__int64 **)(v115 + 8);
      if ( (_DWORD)v88 || *(_DWORD *)(v115 + 320) )
      {
        if ( !v88 )
          LODWORD(v88) = *(_DWORD *)(v115 + 320);
        k = (((unsigned int)v88 & 0xFFFFF) + *((_DWORD *)v89 + 21) - 1) / ((unsigned int)v88 & 0xFFFFF);
      }
      else
      {
        for ( k = 0; v89; ++k )
          v89 = (__int64 *)*v89;
      }
      v91 = v115;
      *(_DWORD *)(v85 + 84) += k;
      *(_DWORD *)(v42 + 200) += k;
      v92 = IPsecProcessOutboundFragList(0LL, v5, v91);
      if ( v92 >= 1 )
      {
        if ( v92 == 1 )
          IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v105 + 40LL), v6, 9, 0, 0, 0, 3, -536854255);
        NetioDereferenceNetBufferList(v5, 0LL);
        LOBYTE(v11) = NetioDereferenceNetBufferList(v87, 0LL);
        *(_QWORD *)(v6 + 8) = 0LL;
        return v11;
      }
      NetioDereferenceNetBufferList(v5, 0LL);
      v4 = v111;
      *(_QWORD *)(v6 + 8) = v87;
LABEL_52:
      Ipv4pChecksumPacket(v4, v6, v29, v30);
LABEL_53:
      v11 = *(_QWORD *)(v6 + 8);
      *(_DWORD *)(v11 + 140) = 0;
      return v11;
    }
    *(_DWORD *)(v5 + 140) = -1073741306;
    LOBYTE(v11) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v7 + 40LL), v6, 258, 0, 0, 0, 3, -536854259);
    if ( *(_DWORD *)(v6 + 108) != -1 && (unsigned int)dword_140229448 > 5 )
    {
      LOBYTE(v11) = (qword_140229458 & 0x400000000000LL) != 0 && (qword_140229460 & 0x400000000000LL) == qword_140229460;
      if ( (_BYTE)v11 )
      {
        v111 = 1LL;
        v125 = &v111;
        v110 = *((unsigned int *)v36 + 6);
        v106 = v110;
        v116 = v110;
        v131 = &v116;
        v127 = &v110;
        v117 = v13;
        v118 = v13;
        v119 = v13;
        v129 = &v106;
        v137 = &v119;
        v133 = &v117;
        v139 = &v120;
        v126 = 8LL;
        v128 = 8LL;
        v130 = 8LL;
        v132 = 8LL;
        v134 = 8LL;
        v135 = &v118;
        v136 = 8LL;
        v138 = 8LL;
        v120 = 0x2000000LL;
        v140 = 8LL;
        CurrentProcess = PsGetCurrentProcess();
        ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
        if ( ProcessImageFileName )
        {
          v96 = -1LL;
          do
            ++v96;
          while ( ProcessImageFileName[v96] );
          v97 = v96 + 1;
        }
        else
        {
          ProcessImageFileName = &unk_1401E45F5;
          v97 = 1;
        }
        v141 = ProcessImageFileName;
        v142 = v97;
        v144 = &v101;
        LODWORD(v105) = *(_DWORD *)(v6 + 108);
        v146 = &v105;
        v98 = (*(_BYTE *)(v6 + 90) >> 4) & 3;
        v143 = 0;
        v102 = v98;
        v148 = &v102;
        v104 = *(_WORD *)(v6 + 104);
        v150 = &v104;
        v101 = 2;
        v145 = 1LL;
        v147 = 4LL;
        v149 = 1LL;
        v151 = 2LL;
        LOBYTE(v11) = tlgWriteAgg((int)&dword_140229448, (int)&dword_1401F9962, v95, 15, (PEVENT_DATA_DESCRIPTOR)v124);
      }
    }
  }
  else if ( (unsigned int)(v28 - 1) <= 1 )
  {
    v31 = *(_QWORD *)(v5 + 160);
    v32 = *(__int64 **)(v5 + 8);
    v33 = qword_14021F8C8 + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    if ( (_DWORD)v31 || *(_DWORD *)(v5 + 320) )
    {
      if ( !v31 )
        LODWORD(v31) = *(_DWORD *)(v5 + 320);
      m = (((unsigned int)v31 & 0xFFFFF) + *((_DWORD *)v32 + 21) - 1) / ((unsigned int)v31 & 0xFFFFF);
    }
    else
    {
      for ( m = 0; v32; ++m )
        v32 = (__int64 *)*v32;
    }
    *(_DWORD *)(v33 + 208) += m;
    v35 = 9;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
    if ( (_DWORD)v30 != 1 )
      v35 = 11;
    LOBYTE(v11) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v7 + 40LL), v6, v35, 0, 0, 0, 3, -536854256);
  }
  else
  {
    LOBYTE(v11) = NetioDereferenceNetBufferList(*(_QWORD *)(v6 + 8), 0LL);
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  return v11;
}
