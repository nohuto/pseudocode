/*
 * XREFs of Ipv6pFragmentPacketHelper
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppDiscardSendPackets
 *     IppGetPacketCount
 *     IppInspectLocalPacketsOut
 *     IPsecProcessOutboundFragList
 *     Ipv6pGetMtuFromPath
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

char __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  bool v3; // zf
  __int64 v4; // r9
  volatile signed __int32 *v5; // r12
  __int64 v6; // rsi
  bool v7; // bl
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // r9d
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int *v14; // rdi
  unsigned int MtuFromPath; // r13d
  char v16; // cl
  unsigned int v17; // eax
  unsigned int v18; // edi
  char v19; // dl
  unsigned int v20; // ecx
  int v21; // eax
  unsigned __int64 v22; // rdi
  int v23; // eax
  int PacketCount; // eax
  __int64 v25; // r9
  __int64 v26; // r10
  int v27; // r11d
  __int64 *v28; // rdi
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  char v31; // al
  __int64 v32; // r8
  __int64 LockArray_high; // r13
  _NET_BUFFER *v34; // rax
  _NET_BUFFER *v35; // r13
  unsigned __int16 v36; // cx
  unsigned __int16 v37; // r14
  __int64 v38; // rdx
  __int64 v39; // r13
  volatile signed __int32 *v40; // r12
  unsigned int v41; // r10d
  __int64 v42; // r14
  int v43; // eax
  unsigned int DataLength; // ecx
  __int64 v45; // rdi
  __int64 v46; // r8
  __int64 v47; // r8
  unsigned int v48; // edx
  int v49; // ecx
  __int64 v50; // rax
  volatile signed __int32 *v51; // rax
  unsigned int v52; // edx
  ULONGLONG v53; // r9
  _NET_BUFFER *Alignment; // rcx
  unsigned __int32 v55; // r13d
  __int16 v56; // r14
  unsigned int v57; // edi
  _WORD *DataBuffer; // rax
  _WORD *v59; // rax
  unsigned __int16 v60; // r8
  unsigned __int16 v61; // dx
  __int64 v62; // rax
  volatile signed __int32 *v63; // rax
  int v64; // eax
  int v65; // eax
  unsigned int v66; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  int v68; // eax
  __int64 v69; // r9
  int v70; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  unsigned __int32 v73; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+28h] [rbp-D8h]
  int v75; // [rsp+38h] [rbp-C8h]
  int v76; // [rsp+38h] [rbp-C8h]
  unsigned int v77; // [rsp+48h] [rbp-B8h]
  int v78; // [rsp+58h] [rbp-A8h]
  unsigned int v79; // [rsp+60h] [rbp-A0h]
  char Next; // [rsp+70h] [rbp-90h]
  unsigned __int16 v81; // [rsp+72h] [rbp-8Eh]
  __int16 v82; // [rsp+74h] [rbp-8Ch]
  unsigned int v83; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v84; // [rsp+74h] [rbp-8Ch]
  char v85; // [rsp+78h] [rbp-88h] BYREF
  char v86; // [rsp+79h] [rbp-87h] BYREF
  unsigned int v87; // [rsp+7Ch] [rbp-84h]
  unsigned int v88; // [rsp+80h] [rbp-80h]
  _NET_BUFFER *v89; // [rsp+88h] [rbp-78h]
  PNET_BUFFER NetBuffer; // [rsp+90h] [rbp-70h]
  __int16 v91; // [rsp+98h] [rbp-68h] BYREF
  __int16 v92; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v93; // [rsp+A0h] [rbp-60h]
  unsigned int v94; // [rsp+A8h] [rbp-58h]
  ULONG v95; // [rsp+ACh] [rbp-54h]
  unsigned int v96; // [rsp+B0h] [rbp-50h]
  _WORD *v97; // [rsp+B8h] [rbp-48h]
  __int64 v98; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int32 v99; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v100; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v101; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v102; // [rsp+E0h] [rbp-20h]
  __int64 v103; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v104; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v105; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v106; // [rsp+100h] [rbp+0h] BYREF
  __int64 v107; // [rsp+108h] [rbp+8h] BYREF
  __int64 v108; // [rsp+110h] [rbp+10h] BYREF
  __int64 v109; // [rsp+118h] [rbp+18h]
  __int64 v110; // [rsp+120h] [rbp+20h]
  char v111[8]; // [rsp+128h] [rbp+28h] BYREF
  char Storage[48]; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v113; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v114; // [rsp+180h] [rbp+80h]
  __int64 v115; // [rsp+188h] [rbp+88h]
  __int64 *v116; // [rsp+190h] [rbp+90h]
  __int64 v117; // [rsp+198h] [rbp+98h]
  __int64 *v118; // [rsp+1A0h] [rbp+A0h]
  __int64 v119; // [rsp+1A8h] [rbp+A8h]
  __int64 *v120; // [rsp+1B0h] [rbp+B0h]
  __int64 v121; // [rsp+1B8h] [rbp+B8h]
  __int64 *v122; // [rsp+1C0h] [rbp+C0h]
  __int64 v123; // [rsp+1C8h] [rbp+C8h]
  __int64 *v124; // [rsp+1D0h] [rbp+D0h]
  __int64 v125; // [rsp+1D8h] [rbp+D8h]
  volatile signed __int32 **v126; // [rsp+1E0h] [rbp+E0h]
  __int64 v127; // [rsp+1E8h] [rbp+E8h]
  __int64 *v128; // [rsp+1F0h] [rbp+F0h]
  __int64 v129; // [rsp+1F8h] [rbp+F8h]
  char v130[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v131; // [rsp+210h] [rbp+110h]
  __int64 v132; // [rsp+218h] [rbp+118h]
  __int64 *v133; // [rsp+220h] [rbp+120h]
  __int64 v134; // [rsp+228h] [rbp+128h]
  char *v135; // [rsp+230h] [rbp+130h]
  __int64 v136; // [rsp+238h] [rbp+138h]
  __int16 *v137; // [rsp+240h] [rbp+140h]
  __int64 v138; // [rsp+248h] [rbp+148h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v4 = a2;
  v5 = *(volatile signed __int32 **)(a2 + 8);
  v6 = a1;
  v93 = a2;
  v7 = 0;
  v101 = a1;
  v98 = v2;
  v100 = v5;
  if ( v3 )
  {
    v8 = *(_QWORD *)(v2 + 8);
    if ( !*(_DWORD *)(v2 + 160) )
    {
      v9 = *(_DWORD *)(v4 + 92);
      if ( (v5[98] & 1) != 0 || *(_DWORD *)(v8 + 24) > v9 )
      {
        v76 = -536854234;
        *(_DWORD *)(v2 + 140) = -1073741306;
        v10 = *(_DWORD *)(v8 + 92) >> 4;
        v73 = _byteswap_ulong(v9);
        LOBYTE(v10) = (*(_DWORD *)(v8 + 92) & 0x10) == 0;
        v11 = 258;
LABEL_6:
        LOBYTE(v12) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, v11, v10, 0, v73, 3, v76);
        return v12;
      }
    }
LABEL_100:
    v12 = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(v12 + 140) = 0;
    return v12;
  }
  v13 = *(_QWORD *)(a1 + 208);
  v14 = (unsigned int *)(a2 + 92);
  if ( v13 )
  {
    MtuFromPath = Ipv6pGetMtuFromPath(v13, *(_QWORD *)(*(_QWORD *)v13 + 8LL), a2);
    v4 = v93;
    v7 = (*(_DWORD *)(*(_QWORD *)(v6 + 208) + 40LL) & 0x10) != 0;
  }
  else
  {
    MtuFromPath = *v14;
  }
  v16 = *(_BYTE *)(v6 + 90) & 0x30;
  if ( v16 == 48 || (v17 = MtuFromPath, v16 == 32) )
  {
    v17 = *v14;
  }
  v18 = *(_DWORD *)(v6 + 108);
  v19 = *(_BYTE *)(v6 + 88);
  v20 = *(unsigned __int16 *)(v6 + 60);
  if ( v17 < v18 )
  {
    v18 = v17;
  }
  v79 = *(_DWORD *)(v6 + 196);
  v21 = *(_DWORD *)(v4 + 24);
  v87 = v18;
  v77 = v18;
  v22 = 0LL;
  v23 = IppInspectLocalPacketsOut(
          41,
          *(_QWORD *)(v6 + 224),
          (unsigned int *)(v6 + 232),
          v4,
          (__int64)v5,
          v21,
          0,
          v75,
          v20,
          v77,
          (v19 & 4) != 0,
          v78,
          v79,
          v2);
  if ( v23 >= 1 )
  {
    if ( (unsigned int)(v23 - 1) > 1 )
    {
      LOBYTE(v12) = NetioDereferenceNetBufferList(*(_QWORD *)(v6 + 8), 0LL);
      *(_QWORD *)(v6 + 8) = 0LL;
      return v12;
    }
    PacketCount = IppGetPacketCount(v2);
    *(_DWORD *)(v26 + v25 + 208) += PacketCount;
    v76 = -536854228;
    v73 = 0;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
    v11 = 9;
    if ( v27 != 1 )
    {
      v11 = 11;
    }
    v10 = 0;
    goto LABEL_6;
  }
  if ( (v5[98] & 1) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
    LOBYTE(v12) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, 290, 0, 0, 0, 3, -536854233);
    return v12;
  }
  if ( !v7 )
  {
    if ( *(_DWORD *)(v2 + 160) )
    {
      goto LABEL_100;
    }
    if ( *(_DWORD *)(v2 + 320) )
    {
      goto LABEL_100;
    }
    v28 = *(__int64 **)(v2 + 8);
    if ( !v28 )
    {
      goto LABEL_100;
    }
    while ( *((_DWORD *)v28 + 6) <= v87 )
    {
      v28 = (__int64 *)*v28;
      if ( !v28 )
      {
        goto LABEL_100;
      }
    }
    if ( (*(_BYTE *)(v6 + 88) & 4) != 0 )
    {
      *(_DWORD *)(v2 + 140) = -1073741306;
      LOBYTE(v12) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, 258, 0, 0, 0, 3, -536854232);
      if ( *(_DWORD *)(v6 + 108) != -1 && (unsigned int)dword_140229448 > 5 )
      {
        LOBYTE(v12) = tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL);
        if ( (_BYTE)v12 )
        {
          v103 = 1LL;
          v114 = &v103;
          v104 = *((unsigned int *)v28 + 6);
          v105 = v104;
          v106 = v104;
          v120 = &v106;
          v116 = &v104;
          v107 = MtuFromPath;
          v108 = MtuFromPath;
          v100 = (volatile signed __int32 *)MtuFromPath;
          v118 = &v105;
          v126 = &v100;
          v122 = &v107;
          v128 = &v101;
          v115 = 8LL;
          v117 = 8LL;
          v119 = 8LL;
          v121 = 8LL;
          v123 = 8LL;
          v124 = &v108;
          v125 = 8LL;
          v127 = 8LL;
          v101 = 0x2000000LL;
          v129 = 8LL;
          CurrentProcess = PsGetCurrentProcess();
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
          tlgCreate1Sz_char((__int64)v130, ProcessImageFileName);
          v85 = 23;
          v131 = &v85;
          LODWORD(v98) = *(_DWORD *)(v6 + 108);
          v132 = 1LL;
          v133 = &v98;
          v31 = (*(_BYTE *)(v6 + 90) >> 4) & 3;
          v134 = 4LL;
          v86 = v31;
          v135 = &v86;
          v91 = *(_WORD *)(v6 + 104);
          v137 = &v91;
          v136 = 1LL;
          v138 = 2LL;
          LOBYTE(v12) = tlgWriteAgg(
                          (__int64)&dword_140229448,
                          (unsigned __int8 *)dword_1401F9B1D,
                          v32,
                          0xFu,
                          (unsigned __int8 *)&v113);
        }
      }
      return v12;
    }
    v22 = 0LL;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v93 = *(_QWORD *)(*(_QWORD *)(v93 + 104) + 8 * LockArray_high);
  v102 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 20264LL) + (LockArray_high << 8);
  v88 = IppGetPacketCount(v2);
  v34 = *(_NET_BUFFER **)(v2 + 8);
  v89 = v34;
  if ( (unsigned __int64)v34->DataLength - 40 > 0xFFFF )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    LOBYTE(v12) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, 259, 0, 0, 0, 3, -536854231);
    return v12;
  }
  v35 = v34;
  v96 = 6;
  LOBYTE(v22) = *((_BYTE *)NdisGetDataBuffer(v34, 0x28u, Storage, 1u, 0) + 6);
  Next = v22;
  NetioAdvanceNetBuffer(v35, 0x28u);
  v36 = 40;
  v37 = 40;
  v82 = 40;
  while ( (unsigned __int8)v22 <= 0x3Cu )
  {
    v38 = 0x1000080000000001LL;
    if ( !_bittest64(&v38, v22) )
    {
      break;
    }
    v92 = 0;
    NetBuffer = (PNET_BUFFER)NdisGetDataBuffer(v35, 2u, &v92, 1u, 0);
    v22 = (unsigned __int16)(8 * (BYTE1(NetBuffer->Next) + 1));
    NetioAdvanceNetBuffer(v35, (unsigned __int16)v22);
    v36 = v22 + v82;
    v82 += v22;
    if ( Next != 60 )
    {
      v37 = v36;
      v96 = v36 - (unsigned __int16)v22;
    }
    LOBYTE(v22) = NetBuffer->Next;
    Next = (char)NetBuffer->Next;
  }
  v81 = v37;
  NetioRetreatNetBuffer(v35, v36, 0);
  v6 = v101;
  v39 = v102;
  v40 = v100;
  v41 = v37;
  v42 = v98;
  v94 = v41;
  if ( v41 + 16 > v87 )
  {
    v43 = -536854230;
LABEL_54:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v40 + 40LL), v6, 259, 0, 0, 0, 3, v43);
    v47 = v93;
    v48 = v88;
    *(_DWORD *)(v42 + 140) = -1073741670;
    *(_DWORD *)(v47 + 80) += v48;
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      LODWORD(v12) = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      LODWORD(v12) = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
      v48 = v88;
    }
    if ( (_DWORD)v12 )
    {
      v12 = *(_QWORD *)(v39 + 192);
      *(_QWORD *)(v39 + 192) = v12 + v48;
    }
    else
    {
      *(_DWORD *)(v39 + 184) += v48;
    }
    return v12;
  }
  if ( *(_DWORD *)(v98 + 160) || *(_DWORD *)(v98 + 320) )
  {
    DataLength = v89->DataLength;
  }
  else
  {
    DataLength = ((_WORD)v87 - v81 - 8) & 0xFFF8;
  }
  LOBYTE(v74) = 0;
  v83 = DataLength;
  LODWORD(AlignOffset) = *((unsigned __int16 *)v100 + 65);
  v45 = NetioAllocateAndReferenceFragmentNetBufferList(v98, v41, DataLength, v41 + 8, AlignOffset, v74);
  v110 = v45;
  if ( !v45 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v46,
        L"IPv6 send fragment (IPNG)");
    }
    v43 = -536854229;
    goto LABEL_54;
  }
  v87 = 0;
  v49 = *((unsigned __int16 *)&v89->NetBufferHeader.Link + 12);
  LOWORD(v49) = v49 - v81;
  LODWORD(v97) = v49;
  NetioAdvanceNetBufferList(v45, (unsigned __int16)(v94 + 8));
  v50 = *(_QWORD *)(v6 + 208);
  if ( v50 )
  {
    v51 = (volatile signed __int32 *)(v50 + 128);
  }
  else
  {
    v51 = v40 + 250;
  }
  v52 = _InterlockedExchangeAdd(v51, 1u);
  v53 = *(_QWORD *)(v45 + 8);
  NetBuffer = (PNET_BUFFER)v53;
  v99 = _byteswap_ulong(v52);
  if ( v53 )
  {
    Alignment = v89;
    v55 = v99;
    v56 = (__int16)v97;
    v57 = v83;
    v109 = v81;
    v95 = v81;
    do
    {
      v84 = *(_WORD *)(v53 + 24);
      if ( Alignment->DataLength - v94 > v57 || (v97 = 0LL, v7) )
      {
        NetioRetreatNetBuffer((_NET_BUFFER *)v53, 8u, 0);
        DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, 0LL, 1u, 0);
        v53 = (ULONGLONG)NetBuffer;
        v97 = DataBuffer;
        *(_BYTE *)DataBuffer = Next;
        DataBuffer[1] = __ROR2__(v87, 8);
        *((_BYTE *)DataBuffer + 1) = 0;
        *((_DWORD *)DataBuffer + 1) = v55;
      }
      NetioRetreatNetBuffer((_NET_BUFFER *)v53, v95, 0);
      RtlCopyMdlToMdl(
        (__int64)v89->MdlChain,
        v89->DataOffset,
        (__int64)NetBuffer->MdlChain,
        NetBuffer->DataOffset,
        v109,
        (__int64)v111);
      Alignment = v89;
      if ( v89->DataLength - v95 > v57 || v7 )
      {
        v59 = NdisGetDataBuffer(NetBuffer, 0x28u, 0LL, 1u, 0);
        v60 = v84;
        v61 = v81;
        v59[2] = __ROR2__(v81 + v84 - 32, 8);
        *((_BYTE *)v59 + v96) = 44;
        Alignment = v89;
      }
      else
      {
        v61 = v81;
        v60 = v84;
      }
      if ( v56 == v60 )
      {
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
        v89 = Alignment;
        v87 = 0;
        if ( Alignment )
        {
          v56 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v61;
        }
        else
        {
          v56 = 0;
        }
      }
      else
      {
        v97[1] |= 0x100u;
        v87 += v60;
        v56 -= v60;
      }
      if ( !v97 || (v97[1] & 0x100) == 0 )
      {
        v62 = *(_QWORD *)(v6 + 208);
        if ( v62 )
        {
          v63 = (volatile signed __int32 *)(v62 + 128);
        }
        else
        {
          v63 = v40 + 250;
        }
        v55 = _byteswap_ulong(_InterlockedExchangeAdd(v63, 1u));
      }
      v53 = NetBuffer->Link.Alignment;
      NetBuffer = (PNET_BUFFER)v53;
    }
    while ( v53 );
    v42 = v98;
    v39 = v102;
    v45 = v110;
  }
  v64 = *(_DWORD *)(v45 + 160);
  if ( v64 )
  {
    *(_DWORD *)(v45 + 160) = v64 ^ (v64 ^ (v64 + 0x800000)) & 0x3FF00000;
  }
  else
  {
    v65 = *(_DWORD *)(v45 + 320);
    if ( v65 )
    {
      *(_DWORD *)(v45 + 320) = v65 ^ (v65 ^ (v65 + 0x800000)) & 0x3FF00000;
    }
  }
  v66 = v88;
  *(_DWORD *)(v93 + 76) += v88;
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    v66 = v88;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_QWORD *)(v39 + 176) += v66;
  }
  else
  {
    *(_DWORD *)(v39 + 172) += v66;
  }
  v68 = IppGetPacketCount(v45);
  *(_DWORD *)(v69 + 84) += v68;
  *(_DWORD *)(v39 + 200) += v68;
  v70 = IPsecProcessOutboundFragList(41, v42, v45);
  if ( v70 < 1 )
  {
    NetioDereferenceNetBufferList(v42, 0LL);
    *(_QWORD *)(v6 + 8) = v45;
    goto LABEL_100;
  }
  if ( v70 == 1 )
  {
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v40 + 40LL), v6, 9, 0, 0, 0, 3, -536854227);
  }
  NetioDereferenceNetBufferList(v42, 0LL);
  NetioDereferenceNetBufferList(v45, 0LL);
  LOBYTE(v12) = 0;
  *(_QWORD *)(v6 + 8) = 0LL;
  return v12;
}
