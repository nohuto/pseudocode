/*
 * XREFs of IppInspectLocalDatagramsIn
 * Callers:
 *     Icmpv4ReceiveDatagrams
 *     Icmpv6ReceiveDatagrams
 *     IgmpReceiveDatagrams
 *     IppProcessDeliverList
 * Callees:
 *     __security_check_cookie
 *     IndicateDoSAttackAudit
 *     WfpProcessInTransportStackIndication
 *     WfpSliceIncrement
 *     WfpTestNblflag
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        __int64 a3,
        int **a4,
        int a5,
        char a6,
        int a7,
        unsigned __int8 *a8,
        int a9,
        __int64 a10,
        KSPIN_LOCK *a11,
        __int64 a12,
        NET_BUFFER_LIST *a13)
{
  __int64 v13; // r15
  unsigned int v17; // ebp
  int **v18; // rax
  int *v19; // r14
  int v20; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v22; // rax
  __int16 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // r9
  unsigned int v26; // r8d
  int v27; // eax
  __int64 v28; // rcx
  char v29; // dl
  int v30; // r10d
  char v31; // di
  int **v32; // rax
  int *v33; // rbx
  int v34; // edx
  ULONG LowPart; // eax
  _DWORD *v36; // rcx
  _DWORD *v37; // rbx
  __int64 v39; // r15
  __int64 v40; // rcx
  unsigned int v41; // ecx
  __int64 v42; // rcx
  int v43; // edx
  int v44; // eax
  int v45; // ecx
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-60h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v17 = 1;
  v18 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v19 = *v18;
  v20 = **v18;
  if ( v20 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v22 = v19 + 8;
  }
  else if ( v20 )
  {
    v45 = v20 - 2;
    if ( v45 )
    {
      if ( v45 != 1 )
      {
        goto LABEL_4;
      }
      ++v19[26];
      v22 = v19 + 14;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v22 = v19 + 4;
    }
  }
  else
  {
    *v19 = 3;
    v22 = v19 + 14;
    *(_OWORD *)(v19 + 14) = 0LL;
    *(_OWORD *)(v19 + 18) = 0LL;
    *(_OWORD *)(v19 + 22) = 0LL;
    *(_OWORD *)(v19 + 2) = 0LL;
    *(_OWORD *)(v19 + 6) = 0LL;
    *(_OWORD *)(v19 + 10) = 0LL;
    v19[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *((_QWORD *)v22 + 2) = DpcTimeCount;
LABEL_4:
  if ( !a1 || a1 == 4 )
  {
    v23 = 2;
  }
  else
  {
    v23 = 23;
  }
  v24 = 9 * v13;
  if ( a7 == 1 )
  {
    v39 = 72 * v13;
    WfpSliceIncrement(
      *(_QWORD *)(*((_QWORD *)gPerProcessorContext + v24 + 8) + 16LL),
      *(_DWORD *)(*((_QWORD *)gPerProcessorContext + v24 + 8) + 4LL),
      *(_DWORD *)(*((_QWORD *)gPerProcessorContext + v24 + 8) + 8LL),
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
    - *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample);
    v40 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v39 + 64) + 16LL);
    if ( *(_DWORD *)(v40 + 8) )
    {
      v41 = *(_DWORD *)(v40 + 4LL * *(unsigned int *)(v40 + 12) + 24);
    }
    else
    {
      v41 = 0;
    }
    v25 = v39;
    if ( v41 >= gIcmpHighWaterMark && !*(_DWORD *)((char *)gPerProcessorContext + v39 + 48) )
    {
      *(_DWORD *)((char *)gPerProcessorContext + v39 + 48) = 1;
      *(_QWORD *)((char *)gPerProcessorContext + v39 + 56) = 0LL;
      IndicateDoSAttackAudit(v41, 1, 0LL);
      v25 = v39;
    }
  }
  else
  {
    v25 = 72 * v13;
    v26 = *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) = v26;
    if ( v26 != 100 * (v26 / 0x64) )
    {
      goto LABEL_9;
    }
  }
  if ( *(_DWORD *)((char *)gPerProcessorContext + v25 + 48) )
  {
    v42 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v25 + 64) + 16LL);
    if ( *(_QWORD *)(v42 + 16) >= (unsigned __int64)(unsigned int)gIcmpLowWaterMark )
    {
      ++*(_QWORD *)((char *)gPerProcessorContext + v25 + 56);
      goto LABEL_11;
    }
    *(_DWORD *)((char *)gPerProcessorContext + v25 + 48) = 0;
    IndicateDoSAttackAudit(v42, 0, *(_QWORD *)((char *)gPerProcessorContext + v25 + 56));
  }
LABEL_9:
  v27 = WfpProcessInTransportStackIndication(a7, v23, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12, 0, a13, a8, a11);
  if ( v27 == 1 )
  {
    v17 = 0;
  }
  else if ( v27 )
  {
    v44 = v27 - 2;
    if ( v44 )
    {
      if ( v44 == 1 )
      {
        v17 = 2;
      }
    }
    else
    {
      v17 = 3;
    }
  }
LABEL_11:
  v28 = *(_QWORD *)(a12 + 8);
  v29 = *(_BYTE *)(a12 + 17) | 1;
  v30 = *(_DWORD *)(v28 + 136);
  if ( (v30 & 0x2000000) == 0 )
  {
    v29 = *(_BYTE *)(a12 + 17);
  }
  v31 = v29 | 2;
  if ( (v30 & 0x100000) == 0 )
  {
    v31 = v29;
  }
  if ( (unsigned int)WfpTestNblflag(v28) )
  {
    v31 |= 4u;
  }
  *(_BYTE *)(a12 + 17) = v31;
  if ( a13 )
  {
    a13->Flags &= ~0x800000u;
  }
  v32 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v33 = *v32;
  v34 = **v32;
  if ( v34 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    LowPart = WatchdogInformation.DpcTimeCount;
    v36 = v33 + 14;
    v37 = v33 + 12;
  }
  else
  {
    v43 = v34 - 2;
    if ( v43 )
    {
      if ( v43 != 1 )
      {
        return v17;
      }
      --v33[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v33[26] )
      {
        *v33 = 0;
      }
      v36 = v33 + 20;
      v37 = v33 + 18;
    }
    else
    {
      v36 = v33 + 10;
      v37 = v33 + 8;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  *v36 += LowPart - *v37;
  return v17;
}
