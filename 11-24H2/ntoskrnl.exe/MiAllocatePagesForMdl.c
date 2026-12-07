/*
 * XREFs of MiAllocatePagesForMdl
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 *     MiAllocateUserPhysicalPages
 *     MiAllocateZeroCalibrationBuffer
 *     MmAllocateNonCachedMemory
 *     MmAllocatePagesForMdl
 *     MmAllocatePartitionNodePagesForMdlEx
 * Callees:
 *     __security_check_cookie
 *     EtwTraceMdlAllocationEvent
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     memset_0
 *     MiFindPagesForMdl
 *     MiInitializeMdlBatchPages
 *     MiLogMdlRangeEvent
 *     MiObtainMdlCharges
 *     MiRemoveMdlPages
 *     MiReturnMdlExcess
 *     MiValidateMdlAllocationRequest
 *     VfPtIsAptEnabledOnKernel
 *     VfPtMiscPoolNotification
 */

unsigned int *__fastcall MiAllocatePagesForMdl(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int a6,
        int a7,
        signed int a8,
        _KPROCESS *a9,
        void *a10)
{
  LARGE_INTEGER PerformanceCounter; // r15
  int v15; // eax
  __int64 v16; // r12
  unsigned int v17; // r13d
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int64 v20; // rcx
  char *v21; // r13
  unsigned int *v22; // rcx
  int v24; // [rsp+50h] [rbp-B0h]
  _DWORD *v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  int v27[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  PVOID P; // [rsp+B0h] [rbp-50h]
  int v32; // [rsp+104h] [rbp+4h]

  memset_0(v27, 0, 0x98uLL);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v15 = MiValidateMdlAllocationRequest(v27, a1, a2, a3, a4, a5, a6, a7, a8, (__int64)a9);
  v16 = 0LL;
  if ( v15 >= 0 )
  {
    if ( a10 )
    {
      v32 |= 1u;
      P = a10;
    }
    if ( (int)MiObtainMdlCharges((__int64)v27) >= 0 )
    {
      v17 = 0;
      v26 = v28;
      v25 = P;
      v24 = 0;
      *((_DWORD *)P + 10) = 0;
      MiFindPagesForMdl((__int64)v27);
      v18 = v26;
      v19 = v25[10];
      v20 = v29 * ((unsigned __int64)v19 >> 12);
      if ( v20 != v26 )
      {
        while ( (v30 & 0x80u) != 0 )
        {
          if ( v24 == v19 )
          {
            if ( v17 > 3 || KeGetCurrentIrql() >= 2u || (v30 & 8) != 0 )
            {
LABEL_16:
              if ( v20 == v18 )
              {
                goto LABEL_18;
              }
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
            ++v17;
          }
          else
          {
            v17 = 0;
          }
          v30 &= ~0x10000u;
          v24 = v25[10];
          MiFindPagesForMdl((__int64)v27);
          v18 = v26;
          v19 = v25[10];
          v20 = v29 * ((unsigned __int64)v19 >> 12);
          if ( v20 == v26 )
          {
            goto LABEL_16;
          }
        }
        MiReturnMdlExcess((__int64)v27, v18);
      }
LABEL_18:
      v21 = (char *)P;
      if ( P )
      {
        if ( (a8 & 0x40) == 0 )
        {
          MiInitializeMdlBatchPages((__int64)v27, v18);
        }
        if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
        {
          MiLogMdlRangeEvent(a9, (_QWORD *)v21 + 6, 0x278u, (unsigned __int64)*((unsigned int *)v21 + 10) >> 12, v29);
        }
        if ( (v30 & 0x100) != 0 )
        {
          P = MiRemoveMdlPages(v21, (__int64)v27);
        }
      }
    }
    else if ( (v32 & 1) != 0 )
    {
      P = 0LL;
    }
  }
  if ( VfPtIsAptEnabledOnKernel() )
  {
    VfPtMiscPoolNotification((__int64)v22, a5, 1768189261, 0);
    v22 = (unsigned int *)P;
  }
  if ( (a8 & 0x80400100) == 0 )
  {
    if ( v22 )
    {
      v16 = v29 * v22[10];
    }
    EtwTraceMdlAllocationEvent((__int64)v22, a2, a3, a4, a5, a7, a8, v16, PerformanceCounter.QuadPart);
    return (unsigned int *)P;
  }
  return v22;
}
