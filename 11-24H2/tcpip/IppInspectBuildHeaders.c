/*
 * XREFs of IppInspectBuildHeaders @ 0x14017AA40
 * Callers:
 *     <none>
 * Callees:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x140001010 (IppPacketizeDatagramsForHeaderBuild.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppFindCompartmentById @ 0x1400507F0 (IppFindCompartmentById.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x140050920 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     NlppNextHopAddressType @ 0x1400A7220 (NlppNextHopAddressType.c)
 *     IppInitializeOnStackControlForLocalSend @ 0x1400E2740 (IppInitializeOnStackControlForLocalSend.c)
 *     IppCleanupSendState @ 0x1400E4500 (IppCleanupSendState.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1400EAB20 (IppRebuildUpperLayerProtocolChecksum.c)
 *     IppProcessAncillaryData @ 0x1400F00B0 (IppProcessAncillaryData.c)
 *     IppMoveParsedDataToControl @ 0x140108BAC (IppMoveParsedDataToControl.c)
 *     IppParseAncillaryData @ 0x140110220 (IppParseAncillaryData.c)
 *     IppProcessDefaults @ 0x140110F28 (IppProcessDefaults.c)
 *     IppParseSessionState @ 0x140116A70 (IppParseSessionState.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppCleanupParsedAncillaryData @ 0x14017A910 (IppCleanupParsedAncillaryData.c)
 *     IppProcessSessionState @ 0x14017B124 (IppProcessSessionState.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        ULONG a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        _QWORD *a9,
        unsigned int a10,
        int a11,
        __int64 a12)
{
  __int64 v13; // r12
  __int64 *v15; // rsi
  _QWORD *CompartmentById; // r14
  __int64 v17; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v19; // rdx
  unsigned int v20; // ebx
  int v21; // ebx
  struct _NET_BUFFER *v22; // rcx
  _BYTE *DataBuffer; // rax
  __int64 v24; // r14
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v28; // rcx
  __int64 v29; // rax
  __int128 v30; // xmm1
  int v31; // eax
  int v32; // eax
  int v33; // eax
  unsigned int v34; // eax
  int v35; // eax
  int v36; // eax
  _DWORD *v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  __int128 v42; // [rsp+90h] [rbp-70h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v44; // [rsp+B0h] [rbp-50h]
  __int128 v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-28h]
  __int64 v48; // [rsp+E0h] [rbp-20h]
  __int64 v49[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v50[20]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v51[42]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 Storage; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v53; // [rsp+300h] [rbp+200h]

  v13 = a8;
  v48 = a12;
  v47 = a8;
  memset(v51, 0, sizeof(v51));
  v49[0] = 0LL;
  v15 = (__int64 *)&Ipv4Global;
  v49[1] = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( a3 )
    v15 = &Ipv6Global;
  CompartmentById = 0LL;
  v17 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    v45 = 0LL;
    LODWORD(v45) = -1;
    *(_QWORD *)&v44 = 0LL;
    *((_QWORD *)&v44 + 1) = 0xFFFFFFFFFFLL;
    BYTE4(v45) = 2 * (a7 & 2);
    v43 = 0LL;
  }
  IppInitializeOnStackControlForLocalSend((__int64)v51, a7 & 0xFB, a1);
  if ( a11 != 1 )
  {
    if ( a11 == 2 )
    {
      BYTE1(v51[23]) &= ~0x40u;
    }
    else
    {
      v17 = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a1 + 320) = 0LL;
    }
  }
  v20 = 0;
  if ( !a2 )
  {
    if ( a8 && (*(_BYTE *)(a8 + 44) & 1) != 0 )
    {
      LOBYTE(v19) = 1;
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v15[33])(*(_QWORD *)(a1 + 8), v19, 0LL, 0LL);
      if ( v21 >= 0 )
        v21 = -1073741811;
      goto LABEL_65;
    }
LABEL_32:
    memmove(&v51[29], a5, *(unsigned __int16 *)(v15[2] + 6));
    v51[31] = a5;
    CompartmentById = IppFindCompartmentById((__int64)v15, 1);
    v49[2] = (__int64)a4;
    v21 = IppFindOrSpoofLocalAddressForRawSend((__int64)v15, (__int64)CompartmentById, v49, (UCHAR *)a5, (__int64)v51);
    if ( v21 < 0 )
      goto LABEL_65;
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      v31 = Feature_5988_5730__private_featureState & 1;
    else
      v31 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( v31 )
    {
      if ( !a10 || (v51[23] & 2) != 0 )
        goto LABEL_44;
      v32 = IppParseAncillaryData((int *)v15, v48, a9, a10, a1, 1, 0, (__int64)&v43, 0LL);
    }
    else
    {
      if ( !a10 )
        goto LABEL_44;
      v32 = IppProcessAncillaryData((__int64)v15, a9, a10, 1, (__int64)v51);
    }
    v21 = v32;
    if ( v32 < 0 )
      goto LABEL_65;
LABEL_44:
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      v33 = Feature_5988_5730__private_featureState & 1;
    else
      v33 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( v33 )
    {
      if ( v13 && (v51[23] & 2) == 0 )
      {
        v34 = ((__int64 (__fastcall *)(_QWORD *))v15[22])(&v51[29]);
        v35 = IppParseSessionState((__int64)v15, v13, v34, 0, (__int64)&v43, 0LL);
        goto LABEL_53;
      }
    }
    else if ( v13 )
    {
      v35 = IppProcessSessionState(v15, v13, v51);
LABEL_53:
      v21 = v35;
      if ( v35 < 0 )
        goto LABEL_65;
    }
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      v36 = Feature_5988_5730__private_featureState & 1;
    else
      v36 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( v36 )
      IppMoveParsedDataToControl((__int64)&v43, (__int64)v51);
    v37 = (_DWORD *)v51[27];
    LODWORD(v51[4]) = a6;
    if ( v51[27] )
      goto LABEL_64;
    memset(v50, 0, sizeof(v50));
    v50[0] = CompartmentById;
    v50[4] = a9;
    v50[8] = a5;
    v50[11] = a4;
    v50[2] = v13;
    LODWORD(v50[3]) = a10;
    v21 = IppJoinPath((__int64)v15, (__int64)v50);
    if ( v21 >= 0 )
    {
      LOBYTE(v51[23]) |= 0x20u;
      v51[26] = v50[15];
      v51[27] = IppGetNextHopFromPath((_QWORD *)v50[15]);
      v37 = (_DWORD *)v51[27];
      if ( !v51[27] )
      {
        v21 = -1073741275;
        goto LABEL_65;
      }
      LOBYTE(v51[23]) |= 0x80u;
LABEL_64:
      v51[25] = **(_QWORD **)(v51[28] + 8LL);
      LODWORD(v51[32]) = NlppNextHopAddressType(v37);
      IppProcessDefaults(v38, 0, a6, (__int64)v51);
      IppRebuildUpperLayerProtocolChecksum(a6, (__int64)v15, (__int64)v51);
      v21 = IppPacketizeDatagramsForHeaderBuild((__int64)v51);
    }
LABEL_65:
    if ( v17 )
      *(_QWORD *)(a1 + 320) = v17;
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      v39 = Feature_5988_5730__private_featureState & 1;
    else
      v39 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( v39 )
      IppCleanupParsedAncillaryData((__int64)&v43);
    IppCleanupSendState(v51);
    v51[1] = 0LL;
    IppCompleteAndFreePacketList(v51, 0);
    return (unsigned int)v21;
  }
  v22 = *(struct _NET_BUFFER **)(a1 + 8);
  if ( v15 == (__int64 *)&Ipv4Global )
  {
    Storage = 0LL;
    v53 = 0;
    if ( v22->DataLength >= 0x14 )
    {
      DataBuffer = NdisGetDataBuffer(v22, 0x14u, &Storage, 4u, 0);
      if ( DataBuffer )
        v20 = 4 * (*DataBuffer & 0xF);
    }
  }
  else
  {
    v20 = *((unsigned __int16 *)v15 + 20);
  }
  v24 = *(_QWORD *)(v51[1] + 8LL);
  v46 = 0LL;
  if ( !v20 || v20 > a2 )
  {
    v21 = -1073741811;
    CompartmentById = 0LL;
    goto LABEL_65;
  }
  v42 = 1uLL;
  v25 = ExAllocatePool3(64LL, v20, 1735290953LL, &v42, 1);
  v51[8] = v25;
  if ( v25 )
  {
    RtlCopyMdlToBuffer(*(_QWORD *)(v24 + 32), *(unsigned int *)(v24 + 40), v25, v20, &v46);
    LOBYTE(v51[23]) |= 2u;
    HIDWORD(v51[5]) = v20;
    if ( v15 == (__int64 *)&Ipv4Global )
    {
      v28 = v51[8];
      *(_DWORD *)(v51[8] + 12LL) = *a4;
      *(_DWORD *)(v28 + 16) = *a5;
      *(_BYTE *)(v28 + 9) = a6;
    }
    else
    {
      v29 = v51[8];
      *(_OWORD *)(v51[8] + 8LL) = *(_OWORD *)a4;
      v30 = *(_OWORD *)a5;
      *(_BYTE *)(v29 + 6) = a6;
      *(_OWORD *)(v29 + 24) = v30;
    }
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2);
    v13 = v47;
    goto LABEL_32;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v26,
      L"control header-include header (IPNG)");
  return 3221225626LL;
}
