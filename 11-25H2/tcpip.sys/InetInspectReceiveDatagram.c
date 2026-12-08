/*
 * XREFs of InetInspectReceiveDatagram
 * Callers:
 *     RawDeliverDatagrams
 *     UdpCreateMessageIndications
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     ProcessAleForTcpFastPath
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpAleFastUdpInspection
 *     WfpProcessInTransportStackIndication
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        unsigned int a11)
{
  unsigned int v15; // edi
  int **v16; // rax
  int *v17; // r14
  int v18; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v20; // rax
  char v21; // dl
  int v22; // r10d
  char v23; // si
  __int64 v24; // rax
  __int64 v25; // rdx
  int **v26; // rax
  int *v27; // rbx
  int v28; // ecx
  ULONG LowPart; // eax
  _DWORD *v30; // rcx
  _DWORD *v31; // rbx
  __int64 v33; // rcx
  int v34; // ecx
  int v35; // ecx
  int **v36; // rax
  int *v37; // rbx
  int v38; // ecx
  int v39; // ecx
  __int16 v40; // dx
  int v41; // r14d
  __int16 v42[4]; // [rsp+28h] [rbp-100h]
  char v43[8]; // [rsp+30h] [rbp-F8h]
  __int64 v44; // [rsp+38h] [rbp-F0h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-88h] BYREF
  _KDPC_WATCHDOG_INFORMATION v46; // [rsp+B8h] [rbp-70h] BYREF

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
    v35 = v18 - 2;
    if ( v35 )
    {
      if ( v35 != 1 )
      {
        goto LABEL_4;
      }
      ++v17[26];
      v20 = v17 + 14;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *((_QWORD *)v20 + 2) = DpcTimeCount;
LABEL_4:
  if ( a4 != 6 )
  {
    if ( a4 == 17
      && WfpAleFastUdpInspection(
           (KSPIN_LOCK *)a2,
           a3,
           *(_QWORD *)(a8 + 32),
           *(const void **)(a8 + 24),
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
  {
    goto LABEL_8;
  }
  if ( a3 != 2 )
  {
    if ( a3 == 23 && (unsigned __int8)KfdIsV6InTransportFastEmpty() )
    {
      v41 = 41;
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
            *(int ***)(a8 + 56),
            *(_DWORD *)(a8 + 64),
            *(_BYTE *)(a8 + 16) & 1,
            *(_DWORD *)(a8 + 48),
            a11,
            a10,
            a8,
            0,
            *(NET_BUFFER_LIST **)(a8 + 8),
            0LL,
            (PKSPIN_LOCK)a2);
LABEL_9:
    v21 = *(_BYTE *)(a8 + 17) | 1;
    v22 = *(_DWORD *)(*(_QWORD *)(a8 + 8) + 136LL);
    if ( (v22 & 0x2000000) == 0 )
    {
      v21 = *(_BYTE *)(a8 + 17);
    }
    v23 = v21 | 2;
    if ( (v22 & 0x100000) == 0 )
    {
      v23 = v21;
    }
    v24 = WfpNblInfoGet();
    if ( v24 && (*(_DWORD *)(v24 + 4) & 1) != 0 )
    {
      v23 |= 4u;
    }
    *(_BYTE *)(a8 + 17) = v23;
    goto LABEL_17;
  }
  v41 = 0;
LABEL_45:
  if ( !a8 && a2 && WfpAleCanPermitTcpDatagramGroup((unsigned __int16 *)a2, v40, 0LL) )
  {
    MEMORY[0] = 1;
    v36 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v37 = *v36;
    v38 = **v36;
    if ( v38 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v37[14] += WatchdogInformation.DpcTimeCount - v37[12];
    }
    else
    {
      v39 = v38 - 2;
      if ( v39 )
      {
        if ( v39 == 1 )
        {
          if ( !--v37[26] )
          {
            *v37 = 0;
          }
          v37[20] += SharedUserData.InterruptTime.LowPart - v37[18];
        }
      }
      else
      {
        v37[10] += SharedUserData.InterruptTime.LowPart - v37[8];
      }
    }
    return v15;
  }
  v15 = ProcessAleForTcpFastPath(
          a2,
          v41,
          a3,
          *(_QWORD *)(a8 + 32),
          *(unsigned int **)(a8 + 24),
          a5,
          a6,
          0,
          1,
          *(_DWORD *)(a8 + 48) - a10,
          a10,
          *(_QWORD *)(a8 + 56),
          *(_DWORD *)(a8 + 64),
          0LL,
          *(NET_BUFFER_LIST **)(a8 + 8),
          0LL,
          0,
          *(_BYTE *)(a8 + 16) & 1,
          0LL);
LABEL_17:
  if ( v15 == 2 )
  {
    v33 = *(_QWORD *)(a8 + 8);
    LOBYTE(v25) = 1;
    *(_QWORD *)(a8 + 80) = 0LL;
    NetioDereferenceNetBufferList(v33, v25);
    *(_QWORD *)(a8 + 8) = 0LL;
  }
  else if ( v15 )
  {
    if ( v15 == 3 )
    {
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
    }
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
  }
  v26 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v27 = *v26;
  v28 = **v26;
  if ( v28 == 1 )
  {
    memset(&v46, 0, sizeof(v46));
    KeQueryDpcWatchdogInformation(&v46);
    LowPart = v46.DpcTimeCount;
    v30 = v27 + 14;
    v31 = v27 + 12;
  }
  else
  {
    v34 = v28 - 2;
    if ( v34 )
    {
      if ( v34 != 1 )
      {
        goto LABEL_24;
      }
      --v27[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v27[26] )
      {
        *v27 = 0;
      }
      v30 = v27 + 20;
      v31 = v27 + 18;
    }
    else
    {
      v30 = v27 + 10;
      v31 = v27 + 8;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  *v30 += LowPart - *v31;
LABEL_24:
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    LODWORD(v44) = 0;
    *(_DWORD *)v43 = v15;
    *(_DWORD *)v42 = 5;
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&WatchdogInformation,
      a1,
      a2,
      *(_QWORD *)v42,
      *(_QWORD *)v43,
      v44);
  }
  return v15;
}
