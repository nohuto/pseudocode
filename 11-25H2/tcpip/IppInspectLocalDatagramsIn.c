/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x14007DB50
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IgmpReceiveDatagrams @ 0x1400D1F70 (IgmpReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1400D9510 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x14010A610 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpTestNblflag @ 0x14007E030 (WfpTestNblflag.c)
 *     WfpSliceIncrement @ 0x1401043FC (WfpSliceIncrement.c)
 *     IndicateDoSAttackAudit @ 0x140131340 (IndicateDoSAttackAudit.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
        __int64 a13)
{
  __int64 v13; // r15
  unsigned int v17; // ebp
  int **v18; // rax
  int *v19; // r14
  int v20; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v22; // rax
  unsigned __int16 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // r9
  unsigned int v26; // r8d
  int v27; // eax
  char v28; // dl
  int v29; // r10d
  char v30; // di
  int **v31; // rax
  int *v32; // rbx
  int v33; // edx
  ULONG v34; // eax
  _DWORD *v35; // rcx
  _DWORD *v36; // rbx
  __int64 v38; // r15
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // edx
  int v43; // eax
  int v44; // ecx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-60h] BYREF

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
    v44 = v20 - 2;
    if ( v44 )
    {
      if ( v44 != 1 )
        goto LABEL_4;
      ++v19[26];
      v22 = v19 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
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
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v22 + 2) = DpcTimeCount;
LABEL_4:
  if ( !a1 || a1 == 4 )
    v23 = 2;
  else
    v23 = 23;
  v24 = 9 * v13;
  if ( a7 == 1 )
  {
    v38 = 72 * v13;
    WfpSliceIncrement(
      *(_QWORD *)(*((_QWORD *)gPerProcessorContext + v24 + 8) + 16LL),
      *(unsigned int *)(*((_QWORD *)gPerProcessorContext + v24 + 8) + 4LL),
      *(unsigned int *)(*((_QWORD *)gPerProcessorContext + v24 + 8) + 8LL),
      MEMORY[0xFFFFF78000000008] / 0x2710uLL
    - MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample);
    v39 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v38 + 64) + 16LL);
    if ( *(_DWORD *)(v39 + 8) )
      v40 = *(unsigned int *)(v39 + 4LL * *(unsigned int *)(v39 + 12) + 24);
    else
      v40 = 0LL;
    v25 = v38;
    if ( (unsigned int)v40 >= gIcmpHighWaterMark && !*(_DWORD *)((char *)gPerProcessorContext + v38 + 48) )
    {
      *(_DWORD *)((char *)gPerProcessorContext + v38 + 48) = 1;
      *(_QWORD *)((char *)gPerProcessorContext + v38 + 56) = 0LL;
      IndicateDoSAttackAudit(v40, 1LL, 0LL, v38);
      v25 = v38;
    }
  }
  else
  {
    v25 = 72 * v13;
    v26 = *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) = v26;
    if ( v26 != 100 * (v26 / 0x64) )
      goto LABEL_9;
  }
  if ( *(_DWORD *)((char *)gPerProcessorContext + v25 + 48) )
  {
    v41 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v25 + 64) + 16LL);
    if ( *(_QWORD *)(v41 + 16) >= (unsigned __int64)(unsigned int)gIcmpLowWaterMark )
    {
      ++*(_QWORD *)((char *)gPerProcessorContext + v25 + 56);
      goto LABEL_11;
    }
    *(_DWORD *)((char *)gPerProcessorContext + v25 + 48) = 0;
    IndicateDoSAttackAudit(v41, 0LL, *(_QWORD *)((char *)gPerProcessorContext + v25 + 56), v25);
  }
LABEL_9:
  v27 = WfpProcessInTransportStackIndication(a7, v23, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12, 0, a13, a8, a11);
  if ( v27 == 1 )
  {
    v17 = 0;
  }
  else if ( v27 )
  {
    v43 = v27 - 2;
    if ( v43 )
    {
      if ( v43 == 1 )
        v17 = 2;
    }
    else
    {
      v17 = 3;
    }
  }
LABEL_11:
  v28 = *(_BYTE *)(a12 + 17) | 1;
  v29 = *(_DWORD *)(*(_QWORD *)(a12 + 8) + 136LL);
  if ( (v29 & 0x2000000) == 0 )
    v28 = *(_BYTE *)(a12 + 17);
  v30 = v28 | 2;
  if ( (v29 & 0x100000) == 0 )
    v30 = v28;
  if ( (unsigned int)WfpTestNblflag() )
    v30 |= 4u;
  *(_BYTE *)(a12 + 17) = v30;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v31 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v32 = *v31;
  v33 = **v31;
  if ( v33 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    v34 = WatchdogInformation.DpcTimeCount;
    v35 = v32 + 14;
    v36 = v32 + 12;
  }
  else
  {
    v42 = v33 - 2;
    if ( v42 )
    {
      if ( v42 != 1 )
        return v17;
      --v32[26];
      v34 = MEMORY[0xFFFFF78000000008];
      if ( !v32[26] )
        *v32 = 0;
      v35 = v32 + 20;
      v36 = v32 + 18;
    }
    else
    {
      v35 = v32 + 10;
      v36 = v32 + 8;
      v34 = MEMORY[0xFFFFF78000000008];
    }
  }
  *v35 += v34 - *v36;
  return v17;
}
