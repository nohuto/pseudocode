/*
 * XREFs of InetInspectReceiveDatagram @ 0x14007C3A0
 * Callers:
 *     RawDeliverDatagrams @ 0x140068980 (RawDeliverDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1400B9110 (UdpCreateMessageIndications.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x14007D580 (WfpAleFastUdpInspection.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1401179E4 (WfpAleCanPermitTcpDatagramGroup.c)
 *     ProcessAleForTcpFastPath @ 0x140128180 (ProcessAleForTcpFastPath.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11)
{
  unsigned int v15; // edi
  int **v16; // rax
  int *v17; // r14
  int v18; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v20; // rax
  __int64 v21; // rcx
  char v22; // dl
  int v23; // r10d
  char v24; // si
  __int64 v25; // rax
  __int64 v26; // rdx
  int **v27; // rax
  int *v28; // rbx
  int v29; // ecx
  ULONG v30; // eax
  _DWORD *v31; // rcx
  _DWORD *v32; // rbx
  __int64 v34; // rcx
  int v35; // ecx
  int v36; // ecx
  int **v37; // rax
  int *v38; // rbx
  int v39; // ecx
  int v40; // ecx
  int v41; // eax
  int v42; // r14d
  __int16 v43[4]; // [rsp+28h] [rbp-100h]
  char v44[8]; // [rsp+30h] [rbp-F8h]
  __int64 v45; // [rsp+38h] [rbp-F0h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v47; // [rsp+B8h] [rbp-70h] BYREF

  v15 = 1;
  v16 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v17 = *v16;
  v18 = **v16;
  if ( v18 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = v17 + 8;
  }
  else if ( v18 )
  {
    v36 = v18 - 2;
    if ( v36 )
    {
      if ( v36 != 1 )
        goto LABEL_4;
      ++v17[26];
      v20 = v17 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v20 = v17 + 4;
    }
  }
  else
  {
    *v17 = 3;
    v20 = v17 + 14;
    *(_OWORD *)(v17 + 14) = 0LL;
    *(_OWORD *)(v17 + 18) = 0LL;
    *(_OWORD *)(v17 + 22) = 0LL;
    *(_OWORD *)(v17 + 2) = 0LL;
    *(_OWORD *)(v17 + 6) = 0LL;
    *(_OWORD *)(v17 + 10) = 0LL;
    v17[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v20 + 2) = DpcTimeCount;
LABEL_4:
  if ( a4 != 6 )
  {
    if ( a4 == 17
      && (unsigned __int8)WfpAleFastUdpInspection(
                            (PKSPIN_LOCK)a2,
                            a5,
                            a6,
                            0,
                            0,
                            *(_QWORD *)(a8 + 8),
                            *(_BYTE *)(a8 + 17)) )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( a2 && (*(_DWORD *)(a2 + 48) & 0x10) != 0 )
    goto LABEL_8;
  if ( a3 != 2 )
  {
    if ( a3 == 23 && (unsigned __int8)KfdIsV6InTransportFastEmpty() )
    {
      v42 = 41;
      goto LABEL_45;
    }
    goto LABEL_8;
  }
  if ( !(unsigned __int8)KfdIsV4InTransportFastEmpty() )
  {
LABEL_8:
    v15 = WfpProcessInTransportStackIndication(
            a4,
            a3,
            a5,
            a6,
            *(_QWORD *)(a8 + 32),
            *(_QWORD *)(a8 + 24),
            *(_QWORD *)(a8 + 56),
            *(_DWORD *)(a8 + 64),
            *(_BYTE *)(a8 + 16) & 1,
            *(_DWORD *)(a8 + 48),
            a11,
            a10,
            a8,
            0,
            *(_QWORD *)(a8 + 8),
            0LL,
            (PKSPIN_LOCK)a2);
LABEL_9:
    v21 = *(_QWORD *)(a8 + 8);
    v22 = *(_BYTE *)(a8 + 17) | 1;
    v23 = *(_DWORD *)(v21 + 136);
    if ( (v23 & 0x2000000) == 0 )
      v22 = *(_BYTE *)(a8 + 17);
    v24 = v22 | 2;
    if ( (v23 & 0x100000) == 0 )
      v24 = v22;
    v25 = WfpNblInfoGet(v21);
    if ( v25 && (*(_DWORD *)(v25 + 4) & 1) != 0 )
      v24 |= 4u;
    *(_BYTE *)(a8 + 17) = v24;
    goto LABEL_17;
  }
  v42 = 0;
LABEL_45:
  if ( !a8 && a2 && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup((PKSPIN_LOCK)a2) )
  {
    MEMORY[0] = 1;
    v37 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v38 = *v37;
    v39 = **v37;
    if ( v39 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v38[14] += WatchdogInformation.DpcTimeCount - v38[12];
    }
    else
    {
      v40 = v39 - 2;
      if ( v40 )
      {
        if ( v40 == 1 )
        {
          --v38[26];
          v41 = MEMORY[0xFFFFF78000000008];
          if ( !v38[26] )
            *v38 = 0;
          v38[20] += v41 - v38[18];
        }
      }
      else
      {
        v38[10] += MEMORY[0xFFFFF78000000008] - v38[8];
      }
    }
    return v15;
  }
  v15 = ProcessAleForTcpFastPath(
          a2,
          v42,
          a3,
          *(_QWORD *)(a8 + 32),
          *(_QWORD *)(a8 + 24),
          a5,
          a6,
          0,
          1,
          *(_DWORD *)(a8 + 48) - a10,
          a10,
          *(_QWORD *)(a8 + 56),
          *(_DWORD *)(a8 + 64),
          0LL,
          *(_QWORD *)(a8 + 8),
          0LL,
          0,
          *(_BYTE *)(a8 + 16) & 1,
          0LL);
LABEL_17:
  if ( v15 == 2 )
  {
    v34 = *(_QWORD *)(a8 + 8);
    LOBYTE(v26) = 1;
    *(_QWORD *)(a8 + 80) = 0LL;
    NetioDereferenceNetBufferList(v34, v26);
    *(_QWORD *)(a8 + 8) = 0LL;
  }
  else if ( v15 )
  {
    if ( v15 == 3 )
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
  }
  v27 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v28 = *v27;
  v29 = **v27;
  if ( v29 == 1 )
  {
    memset(&v47, 0, sizeof(v47));
    KeQueryDpcWatchdogInformation(&v47);
    v30 = v47.DpcTimeCount;
    v31 = v28 + 14;
    v32 = v28 + 12;
  }
  else
  {
    v35 = v29 - 2;
    if ( v35 )
    {
      if ( v35 != 1 )
        goto LABEL_24;
      --v28[26];
      v30 = MEMORY[0xFFFFF78000000008];
      if ( !v28[26] )
        *v28 = 0;
      v31 = v28 + 20;
      v32 = v28 + 18;
    }
    else
    {
      v31 = v28 + 10;
      v32 = v28 + 8;
      v30 = MEMORY[0xFFFFF78000000008];
    }
  }
  *v31 += v30 - *v32;
LABEL_24:
  if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
  {
    LODWORD(v45) = 0;
    *(_DWORD *)v44 = v15;
    *(_DWORD *)v43 = 5;
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)&WatchdogInformation,
      a1,
      a2,
      *(_QWORD *)v43,
      *(_QWORD *)v44,
      v45);
  }
  return v15;
}
