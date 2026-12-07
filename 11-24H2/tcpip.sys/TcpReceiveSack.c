/*
 * XREFs of TcpReceiveSack
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     TcpQueryMicrosecondCount
 *     TcpSendTrackerDetectLoss
 *     TcpSendTrackerMarkTransmits
 *     TcpSendTrackerUpdateReoWnd
 *     TcpStartTimerTcbInternal
 *     TcpTcbDelay
 *     TcpUpdateRtt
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
  int v17; // r15d
  int v18; // edi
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
  bool v35; // cf
  int v36; // r8d
  unsigned __int8 v37; // dl
  int updated; // eax
  unsigned int v39; // ecx
  int v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // edx
  int v44; // ecx
  bool v45; // zf
  unsigned int v46; // eax
  __int64 v47; // [rsp+20h] [rbp-E0h]
  __int64 v48; // [rsp+28h] [rbp-D8h]
  __int64 v49; // [rsp+30h] [rbp-D0h]
  unsigned int v50; // [rsp+30h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-C8h]
  unsigned int v52; // [rsp+38h] [rbp-C8h]
  __int64 v53; // [rsp+40h] [rbp-C0h]
  __int64 v54; // [rsp+48h] [rbp-B8h]
  __int64 v55; // [rsp+50h] [rbp-B0h]
  int v56; // [rsp+70h] [rbp-90h]
  unsigned int v57; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v58; // [rsp+84h] [rbp-7Ch]
  int v59; // [rsp+88h] [rbp-78h]
  unsigned __int32 v60; // [rsp+8Ch] [rbp-74h]
  unsigned __int32 v61; // [rsp+90h] [rbp-70h]
  unsigned int *v62; // [rsp+98h] [rbp-68h]
  __int64 v63; // [rsp+A0h] [rbp-60h]
  unsigned int v64; // [rsp+A8h] [rbp-58h]
  unsigned int *v65; // [rsp+B0h] [rbp-50h]
  GUID v66; // [rsp+B8h] [rbp-48h] BYREF
  GUID v67; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int128 v68; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int128 v69; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int128 v70; // [rsp+F8h] [rbp-8h] BYREF

  v63 = a6;
  *(_QWORD *)&v67.Data1 = a7;
  v9 = *a4;
  v59 = a2;
  v62 = a5;
  v10 = *a5;
  v65 = a4;
  *(_QWORD *)&v66.Data1 = a3;
  v58 = v10;
  v11 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(v9, 0);
  v13 = *(_QWORD *)(a3 + 8);
  v57 = 0;
  v14 = ((unsigned __int64)*(unsigned __int8 *)(v13 + 1) - 2) >> 3;
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 20LL) += v14;
  }
  if ( !(_DWORD)v14 )
  {
    return 0;
  }
  v15 = *(_QWORD *)(a3 + 8);
  v16 = 0;
  v17 = _byteswap_ulong(*(_DWORD *)(v15 + 2));
  v18 = _byteswap_ulong(*(_DWORD *)(v15 + 6));
  v19 = v14 - 1;
  v64 = v14 - 1;
  do
  {
    if ( v16 < v19 )
    {
      v41 = v16 + 1;
      v42 = *(_QWORD *)(*(_QWORD *)&v66.Data1 + 8LL);
      v43 = *(_DWORD *)(v42 + 8 * v41 + 2);
      v61 = _byteswap_ulong(*(_DWORD *)(v42 + 8 * v41 + 6));
      v60 = _byteswap_ulong(v43);
    }
    else
    {
      v61 = 0;
      v60 = 0;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v68 = 0LL;
      if ( (unk_1402339C2 & 0x40) != 0 )
      {
        LODWORD(v53) = v18;
        LODWORD(v51) = v17;
        LODWORD(v49) = v59;
        LODWORD(v48) = *(_DWORD *)(a1 + 144);
        LODWORD(v47) = *(_DWORD *)(a1 + 136);
        v68 = (unsigned __int64)a1;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RECEIVE_SACK_BLOCK,
          (const GUID *)&v68,
          a1,
          v47,
          v48,
          v49,
          v51,
          v53);
      }
    }
    if ( v17 - v18 < 0 )
    {
      if ( !v16 && (v17 - v59 < 0 || (unsigned int)v14 > 1 && (int)(v17 - v60) >= 0 && (int)(v18 - v61) <= 0) )
      {
        *(_DWORD *)(a1 + 808) |= 0x1000000u;
        ++*(_BYTE *)(a1 + 755);
        goto LABEL_27;
      }
      v20 = *(_DWORD *)(a1 + 136);
      if ( v17 - v20 < 0 || (v21 = *(_DWORD *)(a1 + 144), v17 - v21 >= 0) )
      {
        if ( v18 - v20 <= 0 )
        {
          goto LABEL_27;
        }
        v21 = *(_DWORD *)(a1 + 144);
        if ( v18 - v21 > 0 )
        {
          goto LABEL_27;
        }
        if ( v17 - v20 >= 0 )
        {
          goto LABEL_18;
        }
        v17 = *(_DWORD *)(a1 + 136);
        if ( v20 - v18 >= 0 )
        {
          goto LABEL_27;
        }
      }
      if ( v18 - v21 > 0 )
      {
        v18 = v21;
        if ( v17 - v21 >= 0 )
        {
          goto LABEL_27;
        }
      }
LABEL_18:
      if ( !v16 && v18 - *(_DWORD *)(a1 + 944) <= 0 )
      {
        **(_BYTE **)&v67.Data1 = 1;
      }
      if ( v18 - *(_DWORD *)(a1 + 944) > 0 )
      {
        *(_DWORD *)(a1 + 808) |= 0x400000u;
      }
      if ( (*(_DWORD *)(a1 + 124) & 0x200) == 0
        && (*(_DWORD *)(a1 + 808) & 0x10000) == 0
        && (*(_DWORD *)(a1 + 120) & 0x2000000) != 0 )
      {
        v44 = *(_DWORD *)(a1 + 188);
        if ( v44 - v17 >= 0 && v44 - v18 <= 0 )
        {
          if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
          {
            v69 = 0LL;
            if ( unk_1402339C2 < 0 )
            {
              HIDWORD(v49) = 0;
              LODWORD(v47) = v44;
              v69 = (unsigned __int64)a1;
              McTemplateK0pqqzq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_BH_DETECT_FULL_SIZE_ACK,
                (const GUID *)&v69,
                a1,
                v47);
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
        ++*((_QWORD *)TcpipGlobalCounters + 40 * *v65 + 16);
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v70 = 0LL;
          if ( (unk_1402339C2 & 0x40) != 0 )
          {
            LODWORD(v55) = v22;
            LODWORD(v54) = *(_DWORD *)(a1 + 1060);
            LODWORD(v53) = v18;
            LODWORD(v51) = v17;
            LODWORD(v49) = v59;
            LODWORD(v48) = *(_DWORD *)(a1 + 144);
            LODWORD(v47) = *(_DWORD *)(a1 + 136);
            v70 = (unsigned __int64)a1;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SEND_TRACKER_SACK_LIMIT_REACHED,
              (const GUID *)&v70,
              a1,
              v47,
              v48,
              v49,
              v51,
              v53,
              v54,
              v55);
          }
        }
      }
      else
      {
        v23 = TcpSendTrackerMarkTransmits(
                a1 + 968,
                v17,
                v18,
                MicrosecondCount,
                0LL,
                1,
                *(_DWORD *)(a1 + 720),
                &v57,
                (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
                v63);
        *v62 += v23;
      }
    }
LABEL_27:
    v17 = v60;
    ++v16;
    v18 = v61;
    v19 = v64;
  }
  while ( v16 < (unsigned int)v14 );
  v24 = v63;
  if ( v57 )
  {
    TcpUpdateRtt(a1, MicrosecondCount - v57, v63);
  }
  v25 = *(_DWORD *)(a1 + 124);
  v26 = v25 & 0xC0000;
  if ( (v25 & 0xC0000) != 0x80000 )
  {
    v34 = *(_DWORD *)(a1 + 144);
    v35 = (v25 & 0x3FC00u) < 0xC00;
    v52 = *(_DWORD *)(a1 + 712) >> 3;
    v50 = *(_DWORD *)(a1 + 720);
    v36 = *(_DWORD *)(a1 + 136);
    v37 = *(_BYTE *)(a1 + 811) & 1;
    v57 = 0;
    updated = TcpSendTrackerUpdateReoWnd(a1 + 968, v37, v36, v34, v26 == 0x40000, !v35, v50, v52);
    *(_DWORD *)(a1 + 808) = *(_DWORD *)(a1 + 808) & 0xFF7FFFFF ^ (*(_DWORD *)(a1 + 808) | ((unsigned __int8)TcpSendTrackerDetectLoss(a1 + 968, updated, MicrosecondCount, &v57, v24) << 23)) & 0x800000;
    v39 = v57;
    if ( v57 )
    {
      *(_WORD *)(a1 + 128) = *(_WORD *)(a1 + 128) & 0xFF9F | 0x40;
      if ( *(_DWORD *)(a1 + 712) >> 3 < v39 )
      {
        v39 = *(_DWORD *)(a1 + 712) >> 3;
      }
      v40 = v39 / 0x3E8 + 3;
      TcpStartTimerTcbInternal(a1, 0, v40, v65[1], *v65, 0);
      if ( !dword_140229424 )
      {
LABEL_40:
        v28 = v58;
        v27 = v62;
        return *v27 > v28;
      }
      if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && unk_1402339C2 < 0 )
      {
        LODWORD(v54) = v40;
        v45 = (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000;
        *(_QWORD *)v67.Data4 = 0LL;
        v46 = *(_DWORD *)(a1 + 808);
        *(_QWORD *)&v67.Data1 = a1;
        LODWORD(v53) = v45;
        LODWORD(v51) = (v46 >> 23) & 1;
        LODWORD(v49) = *(_DWORD *)(a1 + 1052);
        LODWORD(v48) = *(_DWORD *)(a1 + 144);
        LODWORD(v47) = *(_DWORD *)(a1 + 136);
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ARM_RACK_TIMER,
          &v67,
          a1,
          v47,
          v48,
          v49,
          v51,
          v53,
          v54);
      }
    }
  }
  if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 )
  {
    goto LABEL_40;
  }
  v27 = v62;
  v28 = v58;
  if ( unk_1402339C2 < 0 )
  {
    v29 = *(_DWORD *)(a1 + 808);
    v30 = *(unsigned __int8 *)(a1 + 755);
    v56 = *v62 - v58;
    v31 = *(_DWORD *)(a1 + 124);
    v32 = *v62 > v58;
    *(_QWORD *)v66.Data4 = 0LL;
    *(_QWORD *)&v66.Data1 = a1;
    LOBYTE(v11) = (v31 & 0xC0000) == 0x40000;
    LODWORD(v55) = v14;
    LODWORD(v54) = v11;
    LODWORD(v53) = (v29 >> 23) & 1;
    LODWORD(v51) = *(_DWORD *)(a1 + 1052);
    LODWORD(v49) = v59;
    LODWORD(v48) = *(_DWORD *)(a1 + 144);
    LODWORD(v47) = *(_DWORD *)(a1 + 136);
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RECEIVE_SACK_V1,
      &v66,
      a1,
      v47,
      v48,
      v49,
      v51,
      v53,
      v54,
      v55,
      v30,
      v32,
      *(_DWORD *)(a1 + 944),
      v56);
  }
  return *v27 > v28;
}
