/*
 * XREFs of Ipv4pFragmentPacketHelper
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppDiscardSendPackets
 *     IppGetPacketCount
 *     IppInspectLocalPacketsOut
 *     IppUpdatePathNotification
 *     IPsecProcessOutboundFragList
 *     Ipv4pChecksumPacket
 *     Ipv4pPathMtuTimeoutFired
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 */

char __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r14
  int v17; // r8d
  _DWORD *v18; // rcx
  int v19; // ecx
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned int v24; // eax
  char v25; // al
  unsigned int v26; // eax
  int v27; // eax
  int v28; // r9d
  __int64 v29; // r8
  __int64 *v30; // rdx
  unsigned __int64 v31; // r10
  unsigned int m; // eax
  int v33; // r8d
  __int64 *v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 LockArray_high; // r13
  __int64 v38; // r12
  __int64 v39; // rax
  __int64 v40; // r13
  __int64 v41; // rcx
  _BYTE *v42; // rax
  ULONG v43; // esi
  int v44; // eax
  int v45; // r8d
  unsigned __int16 v46; // di
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // rdi
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  unsigned int PacketCount; // eax
  __int64 v55; // rbx
  _NET_BUFFER *Alignment; // r12
  __int64 *v57; // rdi
  char *DataBuffer; // rax
  ULONG v59; // r13d
  char v60; // dl
  __int128 v61; // xmm0
  int v62; // r15d
  unsigned __int8 *v63; // r14
  char v64; // r12
  bool v65; // zf
  int v66; // ebx
  __int64 v67; // rax
  unsigned int v68; // ebx
  __int16 v69; // r12
  unsigned __int16 v70; // cx
  unsigned __int16 v71; // r14
  __int16 i; // r12
  __int16 v73; // r15
  unsigned int v74; // eax
  __int64 v75; // rcx
  char *v76; // rax
  __int128 *p_Src; // rdx
  size_t v78; // r8
  __int64 v79; // rcx
  char *v80; // rbx
  __int16 v81; // cx
  __int16 v82; // ax
  __int64 v83; // r8
  __int64 *v84; // rdx
  unsigned int j; // ebx
  __int64 v86; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v88; // rbx
  __int64 v89; // r8
  __int64 *v90; // rdx
  unsigned int k; // eax
  __int64 v92; // r8
  int v93; // eax
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  __int64 v96; // r8
  __int64 v97; // rcx
  int v98; // ecx
  char v99; // al
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  int v103; // [rsp+38h] [rbp-C8h]
  int v104; // [rsp+58h] [rbp-A8h]
  char v105; // [rsp+70h] [rbp-90h] BYREF
  char v106; // [rsp+71h] [rbp-8Fh] BYREF
  int v107; // [rsp+74h] [rbp-8Ch]
  __int16 v108; // [rsp+78h] [rbp-88h] BYREF
  __int64 v109; // [rsp+80h] [rbp-80h] BYREF
  __int64 v110; // [rsp+88h] [rbp-78h] BYREF
  _NET_BUFFER *v111; // [rsp+90h] [rbp-70h]
  ULONG v112; // [rsp+98h] [rbp-68h]
  unsigned int v113; // [rsp+9Ch] [rbp-64h]
  __int64 v114; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v115; // [rsp+A8h] [rbp-58h] BYREF
  char *v116; // [rsp+B0h] [rbp-50h]
  __int64 v117; // [rsp+B8h] [rbp-48h]
  __int64 v118; // [rsp+C0h] [rbp-40h]
  __int64 v119; // [rsp+C8h] [rbp-38h]
  __int64 v120; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v121; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v122; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v123; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v124; // [rsp+F0h] [rbp-10h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  __int128 Src; // [rsp+110h] [rbp+10h] BYREF
  int v127; // [rsp+120h] [rbp+20h]
  _EVENT_DATA_DESCRIPTOR v128; // [rsp+150h] [rbp+50h] BYREF
  __int64 *v129; // [rsp+170h] [rbp+70h]
  __int64 v130; // [rsp+178h] [rbp+78h]
  __int64 *v131; // [rsp+180h] [rbp+80h]
  __int64 v132; // [rsp+188h] [rbp+88h]
  __int64 *v133; // [rsp+190h] [rbp+90h]
  __int64 v134; // [rsp+198h] [rbp+98h]
  __int64 *v135; // [rsp+1A0h] [rbp+A0h]
  __int64 v136; // [rsp+1A8h] [rbp+A8h]
  __int64 *v137; // [rsp+1B0h] [rbp+B0h]
  __int64 v138; // [rsp+1B8h] [rbp+B8h]
  __int64 *v139; // [rsp+1C0h] [rbp+C0h]
  __int64 v140; // [rsp+1C8h] [rbp+C8h]
  __int64 *v141; // [rsp+1D0h] [rbp+D0h]
  __int64 v142; // [rsp+1D8h] [rbp+D8h]
  __int64 *v143; // [rsp+1E0h] [rbp+E0h]
  __int64 v144; // [rsp+1E8h] [rbp+E8h]
  _BYTE *v145; // [rsp+1F0h] [rbp+F0h]
  int v146; // [rsp+1F8h] [rbp+F8h]
  int v147; // [rsp+1FCh] [rbp+FCh]
  char *v148; // [rsp+200h] [rbp+100h]
  __int64 v149; // [rsp+208h] [rbp+108h]
  __int64 *v150; // [rsp+210h] [rbp+110h]
  __int64 v151; // [rsp+218h] [rbp+118h]
  char *v152; // [rsp+220h] [rbp+120h]
  __int64 v153; // [rsp+228h] [rbp+128h]
  __int16 *v154; // [rsp+230h] [rbp+130h]
  __int64 v155; // [rsp+238h] [rbp+138h]
  char Storage[64]; // [rsp+240h] [rbp+140h] BYREF

  v65 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v4 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a1;
  v7 = *(_QWORD *)(a2 + 8);
  v114 = v5;
  v109 = v7;
  v115 = a2;
  v110 = a1;
  if ( v65 )
  {
    v8 = *(_QWORD *)(v5 + 8);
    if ( *(_DWORD *)(v5 + 160) )
    {
      goto LABEL_53;
    }
    v9 = *(_DWORD *)(a2 + 92);
    if ( *(_DWORD *)(v8 + 24) <= v9 )
    {
      goto LABEL_53;
    }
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
    v14 = *(_QWORD *)(*(_QWORD *)v12 + 8LL);
    if ( Ipv4pPathMtuTimeoutFired(*(_QWORD *)(a1 + 208), v14, a2) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( Ipv4pPathMtuTimeoutFired(v15, v14, v4) )
      {
        v16 = *(_QWORD *)v14;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)v14 + 832LL), &LockHandle);
        v17 = 0;
        if ( *(int *)(v16 + 840) >= 0 )
        {
          v18 = (_DWORD *)(v16 + 896);
          do
          {
            while ( *v18 )
            {
              ;
            }
            ++v17;
            v18 += 16;
          }
          while ( v17 <= *(_DWORD *)(v16 + 840) );
        }
        if ( Ipv4pPathMtuTimeoutFired(v12, v14, v4) )
        {
          v19 = 8;
          do
          {
            if ( Ipv4pMtuTable[v19] > *(_DWORD *)(v12 + 112) )
            {
              break;
            }
            --v19;
          }
          while ( v19 );
          v20 = Ipv4pMtuTable[v19];
          v21 = *(_DWORD *)(v12 + 40);
          v22 = *(_DWORD *)(v4 + 92);
          v107 = v21;
          if ( v20 <= v22 )
          {
            v22 = v20;
          }
          LOBYTE(v107) = v21 & 0xEF;
          *(_DWORD *)(v12 + 40) = v107;
          v24 = *(_DWORD *)(v12 + 112);
          if ( v24 <= v22 )
          {
            if ( v24 )
            {
              *(_BYTE *)(v12 + 40) &= ~8u;
            }
          }
          else
          {
            *(_BYTE *)(v12 + 40) |= 8u;
          }
          *(_DWORD *)(v12 + 112) = v22;
          v23 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v12 + 116) = (v23 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v23) >> 1)) >> 8;
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 28));
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppUpdatePathNotification(v16, (__int64 *)v12);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v6 = v110;
      }
    }
    v13 = *(_DWORD *)(v12 + 112);
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 92);
  }
  v25 = *(_BYTE *)(v6 + 90) & 0x30;
  if ( v25 == 48 || (v65 = v25 == 32, v26 = v13, v65) )
  {
    v26 = *(_DWORD *)(v4 + 92);
  }
  v9 = *(_DWORD *)(v6 + 108);
  if ( v26 < v9 )
  {
    v9 = v26;
  }
  v27 = IppInspectLocalPacketsOut(
          0,
          *(_QWORD *)(v6 + 224),
          (unsigned int *)(v6 + 232),
          a4,
          v7,
          *(_DWORD *)(v4 + 24),
          0,
          v103,
          *(unsigned __int16 *)(v6 + 60),
          v9,
          (*(_BYTE *)(v6 + 88) & 4) != 0,
          v104,
          *(_DWORD *)(v6 + 196),
          v5);
  v28 = v27;
  if ( v27 < 1 )
  {
    if ( *(_DWORD *)(v5 + 160) || *(_DWORD *)(v5 + 320) )
    {
      goto LABEL_53;
    }
    v34 = *(__int64 **)(v5 + 8);
    if ( !v34 )
    {
      goto LABEL_52;
    }
    while ( *((_DWORD *)v34 + 6) <= v9 )
    {
      v34 = (__int64 *)*v34;
      if ( !v34 )
      {
        goto LABEL_52;
      }
    }
    if ( (*(_BYTE *)(v6 + 88) & 4) == 0 )
    {
LABEL_56:
      v35 = v109;
      v36 = *(_QWORD *)(v5 + 8);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v38 = *(_QWORD *)(*(_QWORD *)(v4 + 104) + 8 * LockArray_high);
      v39 = *(_QWORD *)v109;
      v117 = v38;
      v40 = *(_QWORD *)(*(_QWORD *)(v39 + 40) + 20264LL) + (LockArray_high << 8);
      v41 = *(_QWORD *)(v36 + 8);
      v118 = v40;
      if ( (*(_BYTE *)(v41 + 10) & 5) != 0 )
      {
        v42 = *(_BYTE **)(v41 + 24);
      }
      else
      {
        v42 = MmMapLockedPagesSpecifyCache((PMDL)v41, 0, MmCached, 0LL, 0, 0x40000000u);
        v35 = v109;
      }
      v43 = (unsigned __int8)(4 * (v42[*(unsigned int *)(v36 + 16)] & 0xF));
      v112 = v43;
      if ( v43 + 8 > v9 )
      {
        v44 = -536854258;
        v45 = 259;
LABEL_65:
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v109 + 40LL), v6, v45, 0, 0, 0, 3, v44);
        *(_DWORD *)(v5 + 140) = -1073741670;
        PacketCount = IppGetPacketCount(v5, v51, v52, v53);
        v55 = PacketCount;
        *(_DWORD *)(v38 + 80) += PacketCount;
        if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
        {
          LODWORD(v11) = Feature_TCPIP_IpHealthQei__private_featureState & 1;
        }
        else
        {
          LODWORD(v11) = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
        }
        if ( (_DWORD)v11 )
        {
          *(_QWORD *)(v40 + 192) += v55;
        }
        else
        {
          *(_DWORD *)(v40 + 184) += v55;
        }
        return v11;
      }
      LOBYTE(Priority) = 0;
      v46 = (v9 - v43) & 0xFFF8;
      v47 = *(unsigned __int16 *)(v35 + 130);
      v113 = v46;
      LODWORD(BugCheckOnFailure) = v47;
      v48 = NetioAllocateAndReferenceFragmentNetBufferList(v5, v43, v46, v43, BugCheckOnFailure, Priority);
      v119 = v48;
      v50 = v48;
      if ( !v48 )
      {
        if ( unk_1402339C3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v49,
            L"IPv4 fragment (IPNG)");
        }
        v44 = -536854257;
        v45 = 264;
        goto LABEL_65;
      }
      NetioAdvanceNetBufferList(v48, v43);
      Alignment = *(_NET_BUFFER **)(v5 + 8);
      v57 = *(__int64 **)(v50 + 8);
      v111 = Alignment;
      if ( Alignment )
      {
        do
        {
          DataBuffer = (char *)NdisGetDataBuffer(Alignment, v43, Storage, 1u, 0);
          v59 = 20;
          v116 = DataBuffer;
          v60 = *DataBuffer;
          v61 = *(_OWORD *)DataBuffer;
          v62 = (unsigned __int8)(4 * (*DataBuffer & 0xF)) - 20;
          v127 = *((_DWORD *)DataBuffer + 4);
          Src = v61;
          if ( v60 == 69 )
          {
            v59 = (unsigned __int8)(4 * (Src & 0xF));
          }
          else
          {
            v63 = (unsigned __int8 *)(DataBuffer + 20);
            if ( v62 )
            {
              do
              {
                v64 = *v63;
                v65 = *v63 == 0;
                if ( (*v63 & 0x80u) != 0 )
                {
                  v66 = v63[1];
                  memmove((char *)&Src + v59, v63, v63[1]);
                  v59 += v66;
                  v65 = v64 == 0;
                }
                if ( v65 )
                {
                  break;
                }
                if ( v64 == 1 )
                {
                  --v62;
                  ++v63;
                }
                else
                {
                  v67 = v63[1];
                  v62 -= v67;
                  v63 += v67;
                }
              }
              while ( v62 );
              v43 = v112;
              Alignment = v111;
            }
            v68 = -v59 & 3;
            if ( v68 )
            {
              memset((char *)&Src + v59, 0, v68);
              v59 += v68;
            }
            LOBYTE(Src) = Src & 0xF0 | (v59 >> 2) & 0xF;
          }
          WORD3(Src) = BYTE6(Src) & 0xE0;
          v69 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12);
          v70 = 8 * __ROR2__(*((_WORD *)v116 + 3) & 0xFF1F, 8);
          LOWORD(v107) = v70;
          v71 = v70;
          for ( i = v69 - v43; i; i -= v73 )
          {
            v73 = *((_WORD *)v57 + 12);
            v74 = *((_DWORD *)v57 + 4);
            if ( v71 == v70 )
            {
              if ( v74 < v43 )
              {
                NdisRetreatNetBufferDataStart((PNET_BUFFER)v57, v43, 0, NetioAllocateMdl);
              }
              else
              {
                *((_DWORD *)v57 + 10) -= v43;
                *((_DWORD *)v57 + 6) += v43;
                *((_DWORD *)v57 + 4) = v74 - v43;
              }
              v75 = v57[1];
              if ( (*(_BYTE *)(v75 + 10) & 5) != 0 )
              {
                v76 = *(char **)(v75 + 24);
              }
              else
              {
                v76 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v75, 0, MmCached, 0LL, 0, 0x40000000u);
              }
              p_Src = (__int128 *)v116;
              v78 = v43;
            }
            else
            {
              if ( v74 < v59 )
              {
                NdisRetreatNetBufferDataStart((PNET_BUFFER)v57, v59, 0, NetioAllocateMdl);
              }
              else
              {
                *((_DWORD *)v57 + 10) -= v59;
                *((_DWORD *)v57 + 6) += v59;
                *((_DWORD *)v57 + 4) = v74 - v59;
              }
              v79 = v57[1];
              if ( (*(_BYTE *)(v79 + 10) & 5) != 0 )
              {
                v76 = *(char **)(v79 + 24);
              }
              else
              {
                v76 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v79, 0, MmCached, 0LL, 0, 0x40000000u);
              }
              v78 = v59;
              p_Src = &Src;
            }
            v80 = &v76[*((unsigned int *)v57 + 4)];
            memmove(v80, p_Src, v78);
            if ( v111->DataLength - v43 > v113 )
            {
              v81 = __ROR2__(v71 >> 3, 8);
              *((_WORD *)v80 + 1) = __ROR2__(*((_WORD *)v57 + 12), 8);
              v82 = 0;
              if ( i != v73 )
              {
                v82 = 32;
              }
              *((_WORD *)v80 + 3) |= v82 | v81;
            }
            v57 = (__int64 *)*v57;
            v71 += v73;
            v70 = v107;
          }
          Alignment = (_NET_BUFFER *)v111->Link.Alignment;
          v111 = Alignment;
        }
        while ( Alignment );
        v6 = v110;
        v5 = v114;
        v40 = v118;
      }
      v83 = *(_QWORD *)(v5 + 160);
      v84 = *(__int64 **)(v5 + 8);
      if ( (_DWORD)v83 || *(_DWORD *)(v5 + 320) )
      {
        if ( !v83 )
        {
          LODWORD(v83) = *(_DWORD *)(v5 + 320);
        }
        j = (((unsigned int)v83 & 0xFFFFF) + *((_DWORD *)v84 + 21) - 1) / ((unsigned int)v83 & 0xFFFFF);
      }
      else
      {
        for ( j = 0; v84; ++j )
        {
          v84 = (__int64 *)*v84;
        }
      }
      v86 = v117;
      *(_DWORD *)(v117 + 76) += j;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
        v86 = v117;
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        *(_QWORD *)(v40 + 176) += j;
      }
      else
      {
        *(_DWORD *)(v40 + 172) += j;
      }
      v88 = v119;
      v89 = *(_QWORD *)(v119 + 160);
      v90 = *(__int64 **)(v119 + 8);
      if ( (_DWORD)v89 || *(_DWORD *)(v119 + 320) )
      {
        if ( !v89 )
        {
          LODWORD(v89) = *(_DWORD *)(v119 + 320);
        }
        k = (((unsigned int)v89 & 0xFFFFF) + *((_DWORD *)v90 + 21) - 1) / ((unsigned int)v89 & 0xFFFFF);
      }
      else
      {
        for ( k = 0; v90; ++k )
        {
          v90 = (__int64 *)*v90;
        }
      }
      v92 = v119;
      *(_DWORD *)(v86 + 84) += k;
      *(_DWORD *)(v40 + 200) += k;
      v93 = IPsecProcessOutboundFragList(0, v5, v92);
      if ( v93 >= 1 )
      {
        if ( v93 == 1 )
        {
          IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v109 + 40LL), v6, 9, 0, 0, 0, 3, -536854255);
        }
        NetioDereferenceNetBufferList(v5, 0LL);
        LOBYTE(v11) = NetioDereferenceNetBufferList(v88, 0LL);
        *(_QWORD *)(v6 + 8) = 0LL;
        return v11;
      }
      NetioDereferenceNetBufferList(v5, 0LL);
      v4 = v115;
      *(_QWORD *)(v6 + 8) = v88;
LABEL_52:
      Ipv4pChecksumPacket(v4, v6);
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
        v115 = 1LL;
        v129 = &v115;
        v114 = *((unsigned int *)v34 + 6);
        v110 = v114;
        v120 = v114;
        v135 = &v120;
        v131 = &v114;
        v121 = v13;
        v122 = v13;
        v123 = v13;
        v133 = &v110;
        v141 = &v123;
        v137 = &v121;
        v143 = &v124;
        v130 = 8LL;
        v132 = 8LL;
        v134 = 8LL;
        v136 = 8LL;
        v138 = 8LL;
        v139 = &v122;
        v140 = 8LL;
        v142 = 8LL;
        v124 = 0x2000000LL;
        v144 = 8LL;
        CurrentProcess = PsGetCurrentProcess();
        ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
        if ( ProcessImageFileName )
        {
          v97 = -1LL;
          do
          {
            ++v97;
          }
          while ( ProcessImageFileName[v97] );
          v98 = v97 + 1;
        }
        else
        {
          ProcessImageFileName = &unk_1401E466D;
          v98 = 1;
        }
        v145 = ProcessImageFileName;
        v146 = v98;
        v148 = &v105;
        LODWORD(v109) = *(_DWORD *)(v6 + 108);
        v150 = &v109;
        v99 = (*(_BYTE *)(v6 + 90) >> 4) & 3;
        v147 = 0;
        v106 = v99;
        v152 = &v106;
        v108 = *(_WORD *)(v6 + 104);
        v154 = &v108;
        v105 = 2;
        v149 = 1LL;
        v151 = 4LL;
        v153 = 1LL;
        v155 = 2LL;
        LOBYTE(v11) = tlgWriteAgg(
                        (__int64)&dword_140229448,
                        (unsigned __int8 *)dword_1401F998F,
                        v96,
                        0xFu,
                        (unsigned __int8 *)&v128);
      }
    }
  }
  else if ( (unsigned int)(v27 - 1) <= 1 )
  {
    v29 = *(_QWORD *)(v5 + 160);
    v30 = *(__int64 **)(v5 + 8);
    v31 = qword_140220828 + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    if ( (_DWORD)v29 || *(_DWORD *)(v5 + 320) )
    {
      if ( !v29 )
      {
        LODWORD(v29) = *(_DWORD *)(v5 + 320);
      }
      m = (((unsigned int)v29 & 0xFFFFF) + *((_DWORD *)v30 + 21) - 1) / ((unsigned int)v29 & 0xFFFFF);
    }
    else
    {
      for ( m = 0; v30; ++m )
      {
        v30 = (__int64 *)*v30;
      }
    }
    *(_DWORD *)(v31 + 208) += m;
    v33 = 9;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
    if ( v28 != 1 )
    {
      v33 = 11;
    }
    LOBYTE(v11) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v7 + 40LL), v6, v33, 0, 0, 0, 3, -536854256);
  }
  else
  {
    LOBYTE(v11) = NetioDereferenceNetBufferList(*(_QWORD *)(v6 + 8), 0LL);
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  return v11;
}
