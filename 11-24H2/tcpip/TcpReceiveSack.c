/*
 * XREFs of TcpReceiveSack @ 0x1400A0870
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x14009F560 (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x14009F684 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     TcpSendTrackerMarkTransmits @ 0x14009F8E0 (TcpSendTrackerMarkTransmits.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400A18D4 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpUpdateRtt @ 0x1400B51B0 (TcpUpdateRtt.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B555C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     TcpSendTrackerDetectLoss @ 0x1400B8760 (TcpSendTrackerDetectLoss.c)
 *     TcpSendTrackerUpdateReoWnd @ 0x1400B8980 (TcpSendTrackerUpdateReoWnd.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x140121D6C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

bool __fastcall TcpReceiveSack(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // r14d
  int MicrosecondCount; // ebx
  __int64 v13; // rax
  unsigned __int64 v14; // r12
  __int64 v15; // rax
  unsigned int v16; // r13d
  unsigned __int32 v17; // r15d
  unsigned __int32 v18; // edi
  unsigned int v19; // eax
  int v20; // r8d
  int v21; // ecx
  unsigned int v22; // edx
  int v23; // eax
  __int64 v24; // r15
  int v25; // edx
  int v26; // ecx
  unsigned int *v27; // rbx
  unsigned int v28; // edi
  unsigned int v29; // edx
  int v30; // r8d
  int v31; // eax
  BOOL v32; // r10d
  int v34; // r9d
  unsigned int v35; // edx
  bool v36; // cf
  int v37; // r8d
  int updated; // eax
  unsigned int v39; // ecx
  unsigned int v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // edx
  int v44; // ecx
  char v45; // zf
  int v46; // eax
  __int64 v47; // [rsp+20h] [rbp-E0h]
  int v48; // [rsp+20h] [rbp-E0h]
  __int64 v49; // [rsp+28h] [rbp-D8h]
  int v50; // [rsp+28h] [rbp-D8h]
  __int64 v51; // [rsp+30h] [rbp-D0h]
  int v52; // [rsp+30h] [rbp-D0h]
  __int64 v53; // [rsp+38h] [rbp-C8h]
  int v54; // [rsp+38h] [rbp-C8h]
  __int64 v55; // [rsp+40h] [rbp-C0h]
  __int64 v56; // [rsp+48h] [rbp-B8h]
  char v57; // [rsp+48h] [rbp-B8h]
  __int64 v58; // [rsp+50h] [rbp-B0h]
  int v59; // [rsp+70h] [rbp-90h]
  unsigned int v60; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v61; // [rsp+84h] [rbp-7Ch]
  int v62; // [rsp+88h] [rbp-78h]
  unsigned __int32 v63; // [rsp+8Ch] [rbp-74h]
  unsigned __int32 v64; // [rsp+90h] [rbp-70h]
  unsigned int *v65; // [rsp+98h] [rbp-68h]
  __int64 v66; // [rsp+A0h] [rbp-60h]
  unsigned int v67; // [rsp+A8h] [rbp-58h]
  unsigned int *v68; // [rsp+B0h] [rbp-50h]
  GUID v69; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v70[2]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int128 v71; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v72; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v73; // [rsp+F8h] [rbp-8h] BYREF

  v66 = a6;
  v70[0] = a7;
  v9 = *a4;
  v62 = a2;
  v65 = a5;
  v10 = *a5;
  v68 = a4;
  *(_QWORD *)&v69.Data1 = a3;
  v61 = v10;
  v11 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(v9, 0);
  v13 = *(_QWORD *)(a3 + 8);
  v60 = 0;
  v14 = ((unsigned __int64)*(unsigned __int8 *)(v13 + 1) - 2) >> 3;
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 20LL) += v14;
  }
  if ( !(_DWORD)v14 )
    return 0;
  v15 = *(_QWORD *)(a3 + 8);
  v16 = 0;
  v17 = _byteswap_ulong(*(_DWORD *)(v15 + 2));
  v18 = _byteswap_ulong(*(_DWORD *)(v15 + 6));
  v19 = v14 - 1;
  v67 = v14 - 1;
  do
  {
    if ( v16 < v19 )
    {
      v41 = v16 + 1;
      v42 = *(_QWORD *)(*(_QWORD *)&v69.Data1 + 8LL);
      v43 = *(_DWORD *)(v42 + 8 * v41 + 2);
      v64 = _byteswap_ulong(*(_DWORD *)(v42 + 8 * v41 + 6));
      v63 = _byteswap_ulong(v43);
    }
    else
    {
      v64 = 0;
      v63 = 0;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v71 = 0LL;
      if ( (byte_1402339C2 & 0x40) != 0 )
      {
        LODWORD(v55) = v18;
        LODWORD(v53) = v17;
        LODWORD(v51) = v62;
        LODWORD(v49) = *(_DWORD *)(a1 + 144);
        LODWORD(v47) = *(_DWORD *)(a1 + 136);
        v71 = (unsigned __int64)a1;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RECEIVE_SACK_BLOCK,
          (const GUID *)&v71,
          a1,
          v47,
          v49,
          v51,
          v53,
          v55);
      }
    }
    if ( (int)(v17 - v18) < 0 )
    {
      if ( !v16 && ((int)(v17 - v62) < 0 || (unsigned int)v14 > 1 && (int)(v17 - v63) >= 0 && (int)(v18 - v64) <= 0) )
      {
        *(_DWORD *)(a1 + 808) |= 0x1000000u;
        ++*(_BYTE *)(a1 + 755);
        goto LABEL_27;
      }
      v20 = *(_DWORD *)(a1 + 136);
      if ( (int)(v17 - v20) < 0 || (v21 = *(_DWORD *)(a1 + 144), (int)(v17 - v21) >= 0) )
      {
        if ( (int)(v18 - v20) <= 0 )
          goto LABEL_27;
        v21 = *(_DWORD *)(a1 + 144);
        if ( (int)(v18 - v21) > 0 )
          goto LABEL_27;
        if ( (int)(v17 - v20) >= 0 )
          goto LABEL_18;
        v17 = *(_DWORD *)(a1 + 136);
        if ( (int)(v20 - v18) >= 0 )
          goto LABEL_27;
      }
      if ( (int)(v18 - v21) > 0 )
      {
        v18 = v21;
        if ( (int)(v17 - v21) >= 0 )
          goto LABEL_27;
      }
LABEL_18:
      if ( !v16 && (int)(v18 - *(_DWORD *)(a1 + 944)) <= 0 )
        *(_BYTE *)v70[0] = 1;
      if ( (int)(v18 - *(_DWORD *)(a1 + 944)) > 0 )
        *(_DWORD *)(a1 + 808) |= 0x400000u;
      if ( (*(_DWORD *)(a1 + 124) & 0x200) == 0
        && (*(_DWORD *)(a1 + 808) & 0x10000) == 0
        && (*(_DWORD *)(a1 + 120) & 0x2000000) != 0 )
      {
        v44 = *(_DWORD *)(a1 + 188);
        if ( (int)(v44 - v17) >= 0 && (int)(v44 - v18) <= 0 )
        {
          if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
          {
            v72 = 0LL;
            if ( byte_1402339C2 < 0 )
            {
              HIDWORD(v51) = 0;
              v72 = (unsigned __int64)a1;
              McTemplateK0pqqzq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
                (unsigned int)&v72,
                a1,
                v44);
            }
          }
          *(_DWORD *)(a1 + 808) |= 0x10000u;
          TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
        }
      }
      v22 = TcpSendTrackerSackLimit;
      *(_WORD *)(a1 + 128) &= ~0x80u;
      if ( *(_DWORD *)(a1 + 1060) >= v22 )
      {
        ++*((_QWORD *)TcpipGlobalCounters + 40 * *v68 + 16);
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v73 = 0LL;
          if ( (byte_1402339C2 & 0x40) != 0 )
          {
            v57 = *(_DWORD *)(a1 + 1060);
            v50 = *(_DWORD *)(a1 + 144);
            v48 = *(_DWORD *)(a1 + 136);
            v73 = (unsigned __int64)a1;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRACKER_SACK_LIMIT_REACHED,
              (unsigned int)&v73,
              a1,
              v48,
              v50,
              v62,
              v17,
              v18,
              v57,
              v22);
          }
        }
      }
      else
      {
        v23 = TcpSendTrackerMarkTransmits(
                (int *)(a1 + 968),
                v17,
                v18,
                MicrosecondCount,
                0LL,
                1,
                *(_DWORD *)(a1 + 720),
                &v60,
                (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
                v66);
        *v65 += v23;
      }
    }
LABEL_27:
    v17 = v63;
    ++v16;
    v18 = v64;
    v19 = v67;
  }
  while ( v16 < (unsigned int)v14 );
  v24 = v66;
  if ( v60 )
    TcpUpdateRtt(a1, MicrosecondCount - v60, v66);
  v25 = *(_DWORD *)(a1 + 124);
  v26 = v25 & 0xC0000;
  if ( (v25 & 0xC0000) != 0x80000 )
  {
    v34 = *(_DWORD *)(a1 + 144);
    v35 = v25 & 0x3FC00;
    v36 = v35 < 0xC00;
    v54 = *(_DWORD *)(a1 + 712) >> 3;
    v52 = *(_DWORD *)(a1 + 720);
    v37 = *(_DWORD *)(a1 + 136);
    LOBYTE(v35) = *(_BYTE *)(a1 + 811) & 1;
    v60 = 0;
    updated = TcpSendTrackerUpdateReoWnd((int)a1 + 968, v35, v37, v34, v26 == 0x40000, !v36, v52, v54);
    *(_DWORD *)(a1 + 808) = *(_DWORD *)(a1 + 808) & 0xFF7FFFFF ^ (*(_DWORD *)(a1 + 808) | ((unsigned __int8)TcpSendTrackerDetectLoss((int)a1 + 968, updated, MicrosecondCount, (unsigned int)&v60, v24) << 23)) & 0x800000;
    v39 = v60;
    if ( v60 )
    {
      *(_WORD *)(a1 + 128) = *(_WORD *)(a1 + 128) & 0xFF9F | 0x40;
      if ( *(_DWORD *)(a1 + 712) >> 3 < v39 )
        v39 = *(_DWORD *)(a1 + 712) >> 3;
      v40 = v39 / 0x3E8 + 3;
      TcpStartTimerTcbInternal(a1, 0, v40, v68[1], *v68, 0);
      if ( !dword_140229424 )
      {
LABEL_40:
        v28 = v61;
        v27 = v65;
        return *v27 > v28;
      }
      if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402339C2 < 0 )
      {
        v45 = (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000;
        v70[1] = 0LL;
        v46 = *(_DWORD *)(a1 + 808);
        v70[0] = a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ARM_RACK_TIMER,
          (unsigned int)v70,
          a1,
          *(_DWORD *)(a1 + 136),
          *(_DWORD *)(a1 + 144),
          *(_DWORD *)(a1 + 1052),
          (v46 & 0x800000) != 0,
          v45,
          v40);
      }
    }
  }
  if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 )
    goto LABEL_40;
  v27 = v65;
  v28 = v61;
  if ( byte_1402339C2 < 0 )
  {
    v29 = *(_DWORD *)(a1 + 808);
    v30 = *(unsigned __int8 *)(a1 + 755);
    v59 = *v65 - v61;
    v31 = *(_DWORD *)(a1 + 124);
    v32 = *v65 > v61;
    *(_QWORD *)v69.Data4 = 0LL;
    *(_QWORD *)&v69.Data1 = a1;
    LOBYTE(v11) = (v31 & 0xC0000) == 0x40000;
    LODWORD(v58) = v14;
    LODWORD(v56) = v11;
    LODWORD(v55) = (v29 >> 23) & 1;
    LODWORD(v53) = *(_DWORD *)(a1 + 1052);
    LODWORD(v51) = v62;
    LODWORD(v49) = *(_DWORD *)(a1 + 144);
    LODWORD(v47) = *(_DWORD *)(a1 + 136);
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RECEIVE_SACK_V1,
      &v69,
      a1,
      v47,
      v49,
      v51,
      v53,
      v55,
      v56,
      v58,
      v30,
      v32,
      *(_DWORD *)(a1 + 944),
      v59);
  }
  return *v27 > v28;
}
