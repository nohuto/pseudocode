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
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int PacketCount; // eax
  __int64 v28; // r9
  __int64 v29; // r10
  int v30; // r11d
  __int64 *v31; // rdi
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  char v34; // al
  __int64 v35; // r8
  __int64 LockArray_high; // r13
  _NET_BUFFER *v37; // rax
  _NET_BUFFER *v38; // r13
  unsigned __int16 v39; // cx
  unsigned __int16 v40; // r14
  __int64 v41; // rdx
  __int64 v42; // r13
  volatile signed __int32 *v43; // r12
  unsigned int v44; // r10d
  __int64 v45; // r14
  int v46; // eax
  unsigned int DataLength; // ecx
  __int64 v48; // rdi
  __int64 v49; // r8
  __int64 v50; // r8
  unsigned int v51; // edx
  int v52; // ecx
  __int64 v53; // r8
  __int64 v54; // rax
  volatile signed __int32 *v55; // rax
  unsigned int v56; // edx
  ULONGLONG v57; // r9
  _NET_BUFFER *Alignment; // rcx
  unsigned __int32 v59; // r13d
  __int16 v60; // r14
  unsigned int v61; // edi
  _WORD *DataBuffer; // rax
  _WORD *v63; // rax
  unsigned __int16 v64; // dx
  __int64 v65; // rax
  volatile signed __int32 *v66; // rax
  int v67; // eax
  int v68; // eax
  __int64 v69; // r9
  __int64 v70; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v72; // eax
  __int64 v73; // r9
  int v74; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  unsigned __int32 v77; // [rsp+28h] [rbp-D8h]
  __int64 v78; // [rsp+28h] [rbp-D8h]
  int v79; // [rsp+38h] [rbp-C8h]
  int v80; // [rsp+38h] [rbp-C8h]
  unsigned int v81; // [rsp+48h] [rbp-B8h]
  int v82; // [rsp+58h] [rbp-A8h]
  unsigned int v83; // [rsp+60h] [rbp-A0h]
  char Next; // [rsp+70h] [rbp-90h]
  unsigned __int16 v85; // [rsp+72h] [rbp-8Eh]
  __int16 v86; // [rsp+74h] [rbp-8Ch]
  unsigned int v87; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v88; // [rsp+74h] [rbp-8Ch]
  char v89; // [rsp+78h] [rbp-88h] BYREF
  char v90; // [rsp+79h] [rbp-87h] BYREF
  unsigned int v91; // [rsp+7Ch] [rbp-84h]
  unsigned int v92; // [rsp+80h] [rbp-80h]
  _NET_BUFFER *v93; // [rsp+88h] [rbp-78h]
  PNET_BUFFER NetBuffer; // [rsp+90h] [rbp-70h]
  __int16 v95; // [rsp+98h] [rbp-68h] BYREF
  __int16 v96; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v97; // [rsp+A0h] [rbp-60h]
  unsigned int v98; // [rsp+A8h] [rbp-58h]
  ULONG v99; // [rsp+ACh] [rbp-54h]
  unsigned int v100; // [rsp+B0h] [rbp-50h]
  _WORD *v101; // [rsp+B8h] [rbp-48h]
  __int64 v102; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int32 v103; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v104; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v105; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v106; // [rsp+E0h] [rbp-20h]
  __int64 v107; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v108; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v109; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v110; // [rsp+100h] [rbp+0h] BYREF
  __int64 v111; // [rsp+108h] [rbp+8h] BYREF
  __int64 v112; // [rsp+110h] [rbp+10h] BYREF
  __int64 v113; // [rsp+118h] [rbp+18h]
  __int64 v114; // [rsp+120h] [rbp+20h]
  char v115[8]; // [rsp+128h] [rbp+28h] BYREF
  char Storage[48]; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v117; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v118; // [rsp+180h] [rbp+80h]
  __int64 v119; // [rsp+188h] [rbp+88h]
  __int64 *v120; // [rsp+190h] [rbp+90h]
  __int64 v121; // [rsp+198h] [rbp+98h]
  __int64 *v122; // [rsp+1A0h] [rbp+A0h]
  __int64 v123; // [rsp+1A8h] [rbp+A8h]
  __int64 *v124; // [rsp+1B0h] [rbp+B0h]
  __int64 v125; // [rsp+1B8h] [rbp+B8h]
  __int64 *v126; // [rsp+1C0h] [rbp+C0h]
  __int64 v127; // [rsp+1C8h] [rbp+C8h]
  __int64 *v128; // [rsp+1D0h] [rbp+D0h]
  __int64 v129; // [rsp+1D8h] [rbp+D8h]
  volatile signed __int32 **v130; // [rsp+1E0h] [rbp+E0h]
  __int64 v131; // [rsp+1E8h] [rbp+E8h]
  __int64 *v132; // [rsp+1F0h] [rbp+F0h]
  __int64 v133; // [rsp+1F8h] [rbp+F8h]
  char v134[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v135; // [rsp+210h] [rbp+110h]
  __int64 v136; // [rsp+218h] [rbp+118h]
  __int64 *v137; // [rsp+220h] [rbp+120h]
  __int64 v138; // [rsp+228h] [rbp+128h]
  char *v139; // [rsp+230h] [rbp+130h]
  __int64 v140; // [rsp+238h] [rbp+138h]
  __int16 *v141; // [rsp+240h] [rbp+140h]
  __int64 v142; // [rsp+248h] [rbp+148h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v4 = a2;
  v5 = *(volatile signed __int32 **)(a2 + 8);
  v6 = a1;
  v97 = a2;
  v7 = 0;
  v105 = a1;
  v102 = v2;
  v104 = v5;
  if ( v3 )
  {
    v8 = *(_QWORD *)(v2 + 8);
    if ( !*(_DWORD *)(v2 + 160) )
    {
      v9 = *(_DWORD *)(v4 + 92);
      if ( (v5[98] & 1) != 0 || *(_DWORD *)(v8 + 24) > v9 )
      {
        v80 = -536854234;
        *(_DWORD *)(v2 + 140) = -1073741306;
        v10 = *(_DWORD *)(v8 + 92) >> 4;
        v77 = _byteswap_ulong(v9);
        LOBYTE(v10) = (*(_DWORD *)(v8 + 92) & 0x10) == 0;
        v11 = 258;
LABEL_6:
        LOBYTE(v12) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, v11, v10, 0, v77, 3, v80);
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
    v4 = v97;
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
  v83 = *(_DWORD *)(v6 + 196);
  v21 = *(_DWORD *)(v4 + 24);
  v91 = v18;
  v81 = v18;
  v22 = 0LL;
  v23 = IppInspectLocalPacketsOut(
          41,
          *(_QWORD *)(v6 + 224),
          (unsigned int *)(v6 + 232),
          v4,
          (__int64)v5,
          v21,
          0,
          v79,
          v20,
          v81,
          (v19 & 4) != 0,
          v82,
          v83,
          v2);
  if ( v23 >= 1 )
  {
    if ( (unsigned int)(v23 - 1) > 1 )
    {
      LOBYTE(v12) = NetioDereferenceNetBufferList(*(_QWORD *)(v6 + 8), 0LL);
      *(_QWORD *)(v6 + 8) = 0LL;
      return v12;
    }
    PacketCount = IppGetPacketCount(v2, v24, v25, qword_1402262C8);
    *(_DWORD *)(v29 + v28 + 208) += PacketCount;
    v80 = -536854228;
    v77 = 0;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
    v11 = 9;
    if ( v30 != 1 )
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
    v31 = *(__int64 **)(v2 + 8);
    if ( !v31 )
    {
      goto LABEL_100;
    }
    while ( *((_DWORD *)v31 + 6) <= v91 )
    {
      v31 = (__int64 *)*v31;
      if ( !v31 )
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
          v107 = 1LL;
          v118 = &v107;
          v108 = *((unsigned int *)v31 + 6);
          v109 = v108;
          v110 = v108;
          v124 = &v110;
          v120 = &v108;
          v111 = MtuFromPath;
          v112 = MtuFromPath;
          v104 = (volatile signed __int32 *)MtuFromPath;
          v122 = &v109;
          v130 = &v104;
          v126 = &v111;
          v132 = &v105;
          v119 = 8LL;
          v121 = 8LL;
          v123 = 8LL;
          v125 = 8LL;
          v127 = 8LL;
          v128 = &v112;
          v129 = 8LL;
          v131 = 8LL;
          v105 = 0x2000000LL;
          v133 = 8LL;
          CurrentProcess = PsGetCurrentProcess();
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
          tlgCreate1Sz_char((__int64)v134, ProcessImageFileName);
          v89 = 23;
          v135 = &v89;
          LODWORD(v102) = *(_DWORD *)(v6 + 108);
          v136 = 1LL;
          v137 = &v102;
          v34 = (*(_BYTE *)(v6 + 90) >> 4) & 3;
          v138 = 4LL;
          v90 = v34;
          v139 = &v90;
          v95 = *(_WORD *)(v6 + 104);
          v141 = &v95;
          v140 = 1LL;
          v142 = 2LL;
          LOBYTE(v12) = tlgWriteAgg(
                          (__int64)&dword_140229448,
                          (unsigned __int8 *)dword_1401F9AF0,
                          v35,
                          0xFu,
                          (unsigned __int8 *)&v117);
        }
      }
      return v12;
    }
    v22 = 0LL;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v97 = *(_QWORD *)(*(_QWORD *)(v97 + 104) + 8 * LockArray_high);
  v106 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 20264LL) + (LockArray_high << 8);
  v92 = IppGetPacketCount(v2, v24, v25, v26);
  v37 = *(_NET_BUFFER **)(v2 + 8);
  v93 = v37;
  if ( (unsigned __int64)v37->DataLength - 40 > 0xFFFF )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    LOBYTE(v12) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, 259, 0, 0, 0, 3, -536854231);
    return v12;
  }
  v38 = v37;
  v100 = 6;
  LOBYTE(v22) = *((_BYTE *)NdisGetDataBuffer(v37, 0x28u, Storage, 1u, 0) + 6);
  Next = v22;
  NetioAdvanceNetBuffer(v38, 0x28u);
  v39 = 40;
  v40 = 40;
  v86 = 40;
  while ( (unsigned __int8)v22 <= 0x3Cu )
  {
    v41 = 0x1000080000000001LL;
    if ( !_bittest64(&v41, v22) )
    {
      break;
    }
    v96 = 0;
    NetBuffer = (PNET_BUFFER)NdisGetDataBuffer(v38, 2u, &v96, 1u, 0);
    v22 = (unsigned __int16)(8 * (BYTE1(NetBuffer->Next) + 1));
    NetioAdvanceNetBuffer(v38, (unsigned __int16)v22);
    v39 = v22 + v86;
    v86 += v22;
    if ( Next != 60 )
    {
      v40 = v39;
      v100 = v39 - (unsigned __int16)v22;
    }
    LOBYTE(v22) = NetBuffer->Next;
    Next = (char)NetBuffer->Next;
  }
  v85 = v40;
  NetioRetreatNetBuffer(v38, v39, 0);
  v6 = v105;
  v42 = v106;
  v43 = v104;
  v44 = v40;
  v45 = v102;
  v98 = v44;
  if ( v44 + 16 > v91 )
  {
    v46 = -536854230;
LABEL_54:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v43 + 40LL), v6, 259, 0, 0, 0, 3, v46);
    v50 = v97;
    v51 = v92;
    *(_DWORD *)(v45 + 140) = -1073741670;
    *(_DWORD *)(v50 + 80) += v51;
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      LODWORD(v12) = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      LODWORD(v12) = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
      v51 = v92;
    }
    if ( (_DWORD)v12 )
    {
      v12 = *(_QWORD *)(v42 + 192);
      *(_QWORD *)(v42 + 192) = v12 + v51;
    }
    else
    {
      *(_DWORD *)(v42 + 184) += v51;
    }
    return v12;
  }
  if ( *(_DWORD *)(v102 + 160) || *(_DWORD *)(v102 + 320) )
  {
    DataLength = v93->DataLength;
  }
  else
  {
    DataLength = ((_WORD)v91 - v85 - 8) & 0xFFF8;
  }
  LOBYTE(v78) = 0;
  v87 = DataLength;
  LODWORD(AlignOffset) = *((unsigned __int16 *)v104 + 65);
  v48 = NetioAllocateAndReferenceFragmentNetBufferList(v102, v44, DataLength, v44 + 8, AlignOffset, v78);
  v114 = v48;
  if ( !v48 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v49,
        L"IPv6 send fragment (IPNG)");
    }
    v46 = -536854229;
    goto LABEL_54;
  }
  v91 = 0;
  v52 = *((unsigned __int16 *)&v93->NetBufferHeader.Link + 12);
  LOWORD(v52) = v52 - v85;
  LODWORD(v101) = v52;
  NetioAdvanceNetBufferList(v48, (unsigned __int16)(v98 + 8));
  v54 = *(_QWORD *)(v6 + 208);
  if ( v54 )
  {
    v55 = (volatile signed __int32 *)(v54 + 128);
  }
  else
  {
    v55 = v43 + 250;
  }
  v56 = _InterlockedExchangeAdd(v55, 1u);
  v57 = *(_QWORD *)(v48 + 8);
  NetBuffer = (PNET_BUFFER)v57;
  v103 = _byteswap_ulong(v56);
  if ( v57 )
  {
    Alignment = v93;
    v59 = v103;
    v60 = (__int16)v101;
    v61 = v87;
    v113 = v85;
    v99 = v85;
    do
    {
      v88 = *(_WORD *)(v57 + 24);
      if ( Alignment->DataLength - v98 > v61 || (v101 = 0LL, v7) )
      {
        NetioRetreatNetBuffer((_NET_BUFFER *)v57, 8u, 0);
        DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, 0LL, 1u, 0);
        v57 = (ULONGLONG)NetBuffer;
        v101 = DataBuffer;
        *(_BYTE *)DataBuffer = Next;
        DataBuffer[1] = __ROR2__(v91, 8);
        *((_BYTE *)DataBuffer + 1) = 0;
        *((_DWORD *)DataBuffer + 1) = v59;
      }
      NetioRetreatNetBuffer((_NET_BUFFER *)v57, v99, 0);
      RtlCopyMdlToMdl(
        (__int64)v93->MdlChain,
        v93->DataOffset,
        (__int64)NetBuffer->MdlChain,
        NetBuffer->DataOffset,
        v113,
        (__int64)v115);
      Alignment = v93;
      if ( v93->DataLength - v99 > v61 || v7 )
      {
        v63 = NdisGetDataBuffer(NetBuffer, 0x28u, 0LL, 1u, 0);
        v53 = v88;
        v64 = v85;
        v63[2] = __ROR2__(v85 + v88 - 32, 8);
        *((_BYTE *)v63 + v100) = 44;
        Alignment = v93;
      }
      else
      {
        v64 = v85;
        v53 = v88;
      }
      if ( v60 == (_WORD)v53 )
      {
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
        v93 = Alignment;
        v91 = 0;
        if ( Alignment )
        {
          v60 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v64;
        }
        else
        {
          v60 = 0;
        }
      }
      else
      {
        v101[1] |= 0x100u;
        v91 += (unsigned __int16)v53;
        v60 -= v53;
      }
      if ( !v101 || (v101[1] & 0x100) == 0 )
      {
        v65 = *(_QWORD *)(v6 + 208);
        if ( v65 )
        {
          v66 = (volatile signed __int32 *)(v65 + 128);
        }
        else
        {
          v66 = v43 + 250;
        }
        v59 = _byteswap_ulong(_InterlockedExchangeAdd(v66, 1u));
      }
      v57 = NetBuffer->Link.Alignment;
      NetBuffer = (PNET_BUFFER)v57;
    }
    while ( v57 );
    v45 = v102;
    v42 = v106;
    v48 = v114;
  }
  v67 = *(_DWORD *)(v48 + 160);
  if ( v67 )
  {
    *(_DWORD *)(v48 + 160) = v67 ^ (v67 ^ (v67 + 0x800000)) & 0x3FF00000;
  }
  else
  {
    v68 = *(_DWORD *)(v48 + 320);
    if ( v68 )
    {
      *(_DWORD *)(v48 + 320) = v68 ^ (v68 ^ (v68 + 0x800000)) & 0x3FF00000;
    }
  }
  v69 = v97;
  v70 = v92;
  *(_DWORD *)(v97 + 76) += v92;
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    v70 = v92;
    v69 = v97;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_QWORD *)(v42 + 176) += (unsigned int)v70;
  }
  else
  {
    *(_DWORD *)(v42 + 172) += v70;
  }
  v72 = IppGetPacketCount(v48, v70, v53, v69);
  *(_DWORD *)(v73 + 84) += v72;
  *(_DWORD *)(v42 + 200) += v72;
  v74 = IPsecProcessOutboundFragList(41, v45, v48);
  if ( v74 < 1 )
  {
    NetioDereferenceNetBufferList(v45, 0LL);
    *(_QWORD *)(v6 + 8) = v48;
    goto LABEL_100;
  }
  if ( v74 == 1 )
  {
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v43 + 40LL), v6, 9, 0, 0, 0, 3, -536854227);
  }
  NetioDereferenceNetBufferList(v45, 0LL);
  NetioDereferenceNetBufferList(v48, 0LL);
  LOBYTE(v12) = 0;
  *(_QWORD *)(v6 + 8) = 0LL;
  return v12;
}
