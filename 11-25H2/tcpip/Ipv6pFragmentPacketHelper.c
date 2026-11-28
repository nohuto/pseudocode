/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x14013BDB0
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IPsecProcessOutboundFragList @ 0x14005C054 (IPsecProcessOutboundFragList.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     _tlgWriteAgg @ 0x140075A40 (_tlgWriteAgg.c)
 *     IppDiscardSendPackets @ 0x1400ED53C (IppDiscardSendPackets.c)
 *     Ipv6pGetMtuFromPath @ 0x1400EE780 (Ipv6pGetMtuFromPath.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1400F6D10 (_tlgCreate1Sz_char.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401427BC (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  bool v3; // zf
  __int64 v4; // r9
  volatile signed __int32 *v5; // r12
  __int64 v6; // rsi
  bool v7; // bl
  __int64 v8; // rdx
  unsigned int v9; // r8d
  char v10; // r9
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int *v13; // rdi
  unsigned int MtuFromPath; // r13d
  char v15; // cl
  unsigned int v16; // eax
  unsigned int v17; // edi
  char v18; // dl
  int v19; // ecx
  int v20; // eax
  unsigned __int64 v21; // rdi
  int v22; // eax
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r10
  int v26; // r11d
  __int64 *v27; // rdi
  __int64 v28; // rcx
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  char v31; // al
  __int64 v32; // r8
  __int64 LockArray_high; // r13
  struct _NET_BUFFER *v34; // rax
  struct _NET_BUFFER *v35; // r13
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
  __int64 v48; // rdx
  __int64 v49; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // rax
  volatile signed __int32 *v54; // rax
  unsigned int v55; // edx
  ULONGLONG v56; // r9
  struct _NET_BUFFER *Alignment; // rcx
  unsigned __int32 v58; // r13d
  __int16 v59; // r14
  unsigned int v60; // edi
  _WORD *DataBuffer; // rax
  _WORD *v62; // rax
  unsigned __int16 v63; // dx
  __int64 v64; // rax
  volatile signed __int32 *v65; // rax
  int v66; // eax
  int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  int v71; // eax
  __int64 v72; // r9
  int v73; // eax
  int v74; // [rsp+28h] [rbp-D8h]
  int v75; // [rsp+28h] [rbp-D8h]
  __int64 v76; // [rsp+38h] [rbp-C8h]
  int v77; // [rsp+38h] [rbp-C8h]
  unsigned int v78; // [rsp+48h] [rbp-B8h]
  __int64 v79; // [rsp+58h] [rbp-A8h]
  int v80; // [rsp+60h] [rbp-A0h]
  char Next; // [rsp+70h] [rbp-90h]
  unsigned __int16 v82; // [rsp+72h] [rbp-8Eh]
  __int16 v83; // [rsp+74h] [rbp-8Ch]
  unsigned int v84; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v85; // [rsp+74h] [rbp-8Ch]
  char v86; // [rsp+78h] [rbp-88h] BYREF
  char v87; // [rsp+79h] [rbp-87h] BYREF
  unsigned int v88; // [rsp+7Ch] [rbp-84h]
  unsigned int PacketCount; // [rsp+80h] [rbp-80h]
  struct _NET_BUFFER *v90; // [rsp+88h] [rbp-78h]
  PNET_BUFFER NetBuffer; // [rsp+90h] [rbp-70h]
  __int16 v92; // [rsp+98h] [rbp-68h] BYREF
  __int16 v93; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v94; // [rsp+A0h] [rbp-60h]
  unsigned int v95; // [rsp+A8h] [rbp-58h]
  ULONG v96; // [rsp+ACh] [rbp-54h]
  unsigned int v97; // [rsp+B0h] [rbp-50h]
  _WORD *v98; // [rsp+B8h] [rbp-48h]
  __int64 v99; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int32 v100; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v101; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v102; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-20h]
  __int64 v104; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v105; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v106; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v107; // [rsp+100h] [rbp+0h] BYREF
  __int64 v108; // [rsp+108h] [rbp+8h] BYREF
  __int64 v109; // [rsp+110h] [rbp+10h] BYREF
  __int64 v110; // [rsp+118h] [rbp+18h]
  __int64 v111; // [rsp+120h] [rbp+20h]
  char v112[8]; // [rsp+128h] [rbp+28h] BYREF
  char Storage[48]; // [rsp+130h] [rbp+30h] BYREF
  char v114[32]; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v115; // [rsp+180h] [rbp+80h]
  __int64 v116; // [rsp+188h] [rbp+88h]
  __int64 *v117; // [rsp+190h] [rbp+90h]
  __int64 v118; // [rsp+198h] [rbp+98h]
  __int64 *v119; // [rsp+1A0h] [rbp+A0h]
  __int64 v120; // [rsp+1A8h] [rbp+A8h]
  __int64 *v121; // [rsp+1B0h] [rbp+B0h]
  __int64 v122; // [rsp+1B8h] [rbp+B8h]
  __int64 *v123; // [rsp+1C0h] [rbp+C0h]
  __int64 v124; // [rsp+1C8h] [rbp+C8h]
  __int64 *v125; // [rsp+1D0h] [rbp+D0h]
  __int64 v126; // [rsp+1D8h] [rbp+D8h]
  volatile signed __int32 **v127; // [rsp+1E0h] [rbp+E0h]
  __int64 v128; // [rsp+1E8h] [rbp+E8h]
  __int64 *v129; // [rsp+1F0h] [rbp+F0h]
  __int64 v130; // [rsp+1F8h] [rbp+F8h]
  char v131[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v132; // [rsp+210h] [rbp+110h]
  __int64 v133; // [rsp+218h] [rbp+118h]
  __int64 *v134; // [rsp+220h] [rbp+120h]
  __int64 v135; // [rsp+228h] [rbp+128h]
  char *v136; // [rsp+230h] [rbp+130h]
  __int64 v137; // [rsp+238h] [rbp+138h]
  __int16 *v138; // [rsp+240h] [rbp+140h]
  __int64 v139; // [rsp+248h] [rbp+148h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v4 = a2;
  v5 = *(volatile signed __int32 **)(a2 + 8);
  v6 = a1;
  v94 = a2;
  v7 = 0;
  v102 = a1;
  v99 = v2;
  v101 = v5;
  if ( v3 )
  {
    v8 = *(_QWORD *)(v2 + 8);
    if ( !*(_DWORD *)(v2 + 160) )
    {
      v9 = *(_DWORD *)(v4 + 92);
      if ( (v5[98] & 1) != 0 || *(_DWORD *)(v8 + 24) > v9 )
      {
        v77 = -536854234;
        *(_DWORD *)(v2 + 140) = -1073741306;
        v74 = _byteswap_ulong(v9);
        v10 = (*(_DWORD *)(v8 + 92) & 0x10) == 0;
        v11 = 258;
LABEL_6:
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, v11, v10, 0, v74, 3, v77);
        return;
      }
    }
    goto LABEL_100;
  }
  v12 = *(_QWORD *)(a1 + 208);
  v13 = (unsigned int *)(a2 + 92);
  if ( v12 )
  {
    MtuFromPath = Ipv6pGetMtuFromPath(v12, *(_QWORD *)(*(_QWORD *)v12 + 8LL), a2);
    v4 = v94;
    v7 = (*(_DWORD *)(*(_QWORD *)(v6 + 208) + 40LL) & 0x10) != 0;
  }
  else
  {
    MtuFromPath = *v13;
  }
  v15 = *(_BYTE *)(v6 + 90) & 0x30;
  if ( v15 == 48 || (v16 = MtuFromPath, v15 == 32) )
    v16 = *v13;
  v17 = *(_DWORD *)(v6 + 108);
  v18 = *(_BYTE *)(v6 + 88);
  v19 = *(unsigned __int16 *)(v6 + 60);
  if ( v16 < v17 )
    v17 = v16;
  v80 = *(_DWORD *)(v6 + 196);
  v20 = *(_DWORD *)(v4 + 24);
  v88 = v17;
  v78 = v17;
  v21 = 0LL;
  v22 = IppInspectLocalPacketsOut(
          0x29u,
          *(_QWORD *)(v6 + 224),
          (int)v6 + 232,
          v4,
          (__int64)v5,
          v20,
          0,
          v76,
          v19,
          v78,
          (v18 & 4) != 0,
          v79,
          v80,
          v2);
  if ( v22 < 1 )
  {
    if ( (v5[98] & 1) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, 0x122u, 0, 0, 0, 3, -536854233);
      return;
    }
    if ( !v7 )
    {
      if ( *(_DWORD *)(v2 + 160) )
        goto LABEL_100;
      if ( *(_DWORD *)(v2 + 320) )
        goto LABEL_100;
      v27 = *(__int64 **)(v2 + 8);
      if ( !v27 )
        goto LABEL_100;
      while ( *((_DWORD *)v27 + 6) <= v88 )
      {
        v27 = (__int64 *)*v27;
        if ( !v27 )
          goto LABEL_100;
      }
      if ( (*(_BYTE *)(v6 + 88) & 4) != 0 )
      {
        *(_DWORD *)(v2 + 140) = -1073741306;
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, 0x102u, 0, 0, 0, 3, -536854232);
        if ( *(_DWORD *)(v6 + 108) != -1
          && (unsigned int)dword_140229448 > 5
          && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
        {
          v104 = 1LL;
          v115 = &v104;
          v105 = *((unsigned int *)v27 + 6);
          v106 = v105;
          v107 = v105;
          v121 = &v107;
          v117 = &v105;
          v108 = MtuFromPath;
          v109 = MtuFromPath;
          v101 = (volatile signed __int32 *)MtuFromPath;
          v119 = &v106;
          v127 = &v101;
          v123 = &v108;
          v129 = &v102;
          v116 = 8LL;
          v118 = 8LL;
          v120 = 8LL;
          v122 = 8LL;
          v124 = 8LL;
          v125 = &v109;
          v126 = 8LL;
          v128 = 8LL;
          v102 = 0x2000000LL;
          v130 = 8LL;
          CurrentProcess = PsGetCurrentProcess(v28);
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
          tlgCreate1Sz_char((__int64)v131, ProcessImageFileName);
          v86 = 23;
          v132 = &v86;
          LODWORD(v99) = *(_DWORD *)(v6 + 108);
          v133 = 1LL;
          v134 = &v99;
          v31 = (*(_BYTE *)(v6 + 90) >> 4) & 3;
          v135 = 4LL;
          v87 = v31;
          v136 = &v87;
          v92 = *(_WORD *)(v6 + 104);
          v138 = &v92;
          v137 = 1LL;
          v139 = 2LL;
          tlgWriteAgg(
            (__int64)&dword_140229448,
            (unsigned __int8 *)dword_1401F9AF0,
            v32,
            0xFu,
            (PEVENT_DATA_DESCRIPTOR)v114);
        }
        return;
      }
      v21 = 0LL;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v94 = *(_QWORD *)(*(_QWORD *)(v94 + 104) + 8 * LockArray_high);
    v103 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 20264LL) + (LockArray_high << 8);
    PacketCount = IppGetPacketCount(v2);
    v34 = *(struct _NET_BUFFER **)(v2 + 8);
    v90 = v34;
    if ( (unsigned __int64)v34->DataLength - 40 > 0xFFFF )
    {
      *(_DWORD *)(v2 + 140) = -1073741285;
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, 0x103u, 0, 0, 0, 3, -536854231);
      return;
    }
    v35 = v34;
    v97 = 6;
    LOBYTE(v21) = *((_BYTE *)NdisGetDataBuffer(v34, 0x28u, Storage, 1u, 0) + 6);
    Next = v21;
    NetioAdvanceNetBuffer(v35, 0x28u);
    v36 = 40;
    v37 = 40;
    v83 = 40;
    while ( (unsigned __int8)v21 <= 0x3Cu )
    {
      v38 = 0x1000080000000001LL;
      if ( !_bittest64(&v38, v21) )
        break;
      v93 = 0;
      NetBuffer = (PNET_BUFFER)NdisGetDataBuffer(v35, 2u, &v93, 1u, 0);
      v21 = (unsigned __int16)(8 * (BYTE1(NetBuffer->Next) + 1));
      NetioAdvanceNetBuffer(v35, (unsigned __int16)v21);
      v36 = v21 + v83;
      v83 += v21;
      if ( Next != 60 )
      {
        v37 = v36;
        v97 = v36 - (unsigned __int16)v21;
      }
      LOBYTE(v21) = NetBuffer->Next;
      Next = (char)NetBuffer->Next;
    }
    v82 = v37;
    NetioRetreatNetBuffer(v35, v36, 0);
    v6 = v102;
    v39 = v103;
    v40 = v101;
    v41 = v37;
    v42 = v99;
    v95 = v41;
    if ( v41 + 16 > v88 )
    {
      v43 = -536854230;
LABEL_54:
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v40 + 40LL), v6, 0x103u, 0, 0, 0, 3, v43);
      v47 = v94;
      v48 = PacketCount;
      *(_DWORD *)(v42 + 140) = -1073741670;
      v49 = (unsigned int)(v48 + *(_DWORD *)(v47 + 80));
      *(_DWORD *)(v47 + 80) = v49;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v49, v48, v47);
        LODWORD(v48) = PacketCount;
      }
      if ( IsEnabledDeviceUsageNoInline )
        *(_QWORD *)(v39 + 192) += (unsigned int)v48;
      else
        *(_DWORD *)(v39 + 184) += v48;
      return;
    }
    if ( *(_DWORD *)(v99 + 160) || *(_DWORD *)(v99 + 320) )
      DataLength = v90->DataLength;
    else
      DataLength = ((_WORD)v88 - v82 - 8) & 0xFFF8;
    LOBYTE(v75) = 0;
    v84 = DataLength;
    v45 = NetioAllocateAndReferenceFragmentNetBufferList(
            v99,
            v41,
            DataLength,
            v41 + 8,
            *((unsigned __int16 *)v101 + 65),
            v75);
    v111 = v45;
    if ( !v45 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v46,
          L"IPv6 send fragment (IPNG)");
      v43 = -536854229;
      goto LABEL_54;
    }
    v88 = 0;
    v51 = *((unsigned __int16 *)&v90->NetBufferHeader.Link + 12);
    LOWORD(v51) = v51 - v82;
    LODWORD(v98) = v51;
    NetioAdvanceNetBufferList(v45, (unsigned __int16)(v95 + 8));
    v53 = *(_QWORD *)(v6 + 208);
    if ( v53 )
      v54 = (volatile signed __int32 *)(v53 + 128);
    else
      v54 = v40 + 250;
    v55 = _InterlockedExchangeAdd(v54, 1u);
    v56 = *(_QWORD *)(v45 + 8);
    NetBuffer = (PNET_BUFFER)v56;
    v100 = _byteswap_ulong(v55);
    if ( v56 )
    {
      Alignment = v90;
      v58 = v100;
      v59 = (__int16)v98;
      v60 = v84;
      v110 = v82;
      v96 = v82;
      do
      {
        v85 = *(_WORD *)(v56 + 24);
        if ( Alignment->DataLength - v95 > v60 || (v98 = 0LL, v7) )
        {
          NetioRetreatNetBuffer((struct _NET_BUFFER *)v56, 8u, 0);
          DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, 0LL, 1u, 0);
          v56 = (ULONGLONG)NetBuffer;
          v98 = DataBuffer;
          *(_BYTE *)DataBuffer = Next;
          DataBuffer[1] = __ROR2__(v88, 8);
          *((_BYTE *)DataBuffer + 1) = 0;
          *((_DWORD *)DataBuffer + 1) = v58;
        }
        NetioRetreatNetBuffer((struct _NET_BUFFER *)v56, v96, 0);
        RtlCopyMdlToMdl(v90->MdlChain, v90->DataOffset, NetBuffer->MdlChain, NetBuffer->DataOffset, v110, v112);
        Alignment = v90;
        if ( v90->DataLength - v96 > v60 || v7 )
        {
          v62 = NdisGetDataBuffer(NetBuffer, 0x28u, 0LL, 1u, 0);
          v52 = v85;
          v63 = v82;
          v62[2] = __ROR2__(v82 + v85 - 32, 8);
          *((_BYTE *)v62 + v97) = 44;
          Alignment = v90;
        }
        else
        {
          v63 = v82;
          v52 = v85;
        }
        if ( v59 == (_WORD)v52 )
        {
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
          v90 = Alignment;
          v88 = 0;
          if ( Alignment )
            v59 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v63;
          else
            v59 = 0;
        }
        else
        {
          v98[1] |= 0x100u;
          v88 += (unsigned __int16)v52;
          v59 -= v52;
        }
        if ( !v98 || (v98[1] & 0x100) == 0 )
        {
          v64 = *(_QWORD *)(v6 + 208);
          if ( v64 )
            v65 = (volatile signed __int32 *)(v64 + 128);
          else
            v65 = v40 + 250;
          v58 = _byteswap_ulong(_InterlockedExchangeAdd(v65, 1u));
        }
        v56 = NetBuffer->Link.Alignment;
        NetBuffer = (PNET_BUFFER)v56;
      }
      while ( v56 );
      v42 = v99;
      v39 = v103;
      v45 = v111;
    }
    v66 = *(_DWORD *)(v45 + 160);
    if ( v66 )
    {
      *(_DWORD *)(v45 + 160) = v66 ^ (v66 ^ (v66 + 0x800000)) & 0x3FF00000;
    }
    else
    {
      v67 = *(_DWORD *)(v45 + 320);
      if ( v67 )
        *(_DWORD *)(v45 + 320) = v67 ^ (v67 ^ (v67 + 0x800000)) & 0x3FF00000;
    }
    v68 = PacketCount;
    v69 = PacketCount + *(_DWORD *)(v94 + 76);
    *(_DWORD *)(v94 + 76) = v69;
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      v70 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      v70 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v69, v68, v52);
      LODWORD(v68) = PacketCount;
    }
    if ( v70 )
      *(_QWORD *)(v39 + 176) += (unsigned int)v68;
    else
      *(_DWORD *)(v39 + 172) += v68;
    v71 = IppGetPacketCount(v45);
    *(_DWORD *)(v72 + 84) += v71;
    *(_DWORD *)(v39 + 200) += v71;
    v73 = IPsecProcessOutboundFragList(0x29u, v42, v45);
    if ( v73 >= 1 )
    {
      if ( v73 == 1 )
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v40 + 40LL), v6, 9u, 0, 0, 0, 3, -536854227);
      NetioDereferenceNetBufferList(v42, 0LL);
      NetioDereferenceNetBufferList(v45, 0LL);
      *(_QWORD *)(v6 + 8) = 0LL;
      return;
    }
    NetioDereferenceNetBufferList(v42, 0LL);
    *(_QWORD *)(v6 + 8) = v45;
LABEL_100:
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = 0;
    return;
  }
  if ( (unsigned int)(v22 - 1) <= 1 )
  {
    v23 = IppGetPacketCount(v2);
    *(_DWORD *)(v25 + v24 + 208) += v23;
    v77 = -536854228;
    v74 = 0;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
    v11 = 9;
    if ( v26 != 1 )
      v11 = 11;
    v10 = 0;
    goto LABEL_6;
  }
  NetioDereferenceNetBufferList(*(_QWORD *)(v6 + 8), 0LL);
  *(_QWORD *)(v6 + 8) = 0LL;
}
