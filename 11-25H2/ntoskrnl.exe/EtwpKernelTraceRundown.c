/*
 * XREFs of EtwpKernelTraceRundown
 * Callers:
 *     EtwKernelMemoryRundown
 *     EtwpLogKernelTraceRundown
 *     EtwpUpdateSelectedGroupMasks
 * Callees:
 *     CmEtwRunDown
 *     EtwpClockSourceRunDown
 *     EtwpCloseLogger
 *     EtwpExecutiveResourceConfigRunDown
 *     EtwpLogMemInfoRundown
 *     EtwpLogRefSetAutoMark
 *     EtwpObjectTypeRundown
 *     EtwpOpenLogger
 *     EtwpPoolRunDown
 *     EtwpProcessorRundown
 *     EtwpProcessThreadImageRundown
 *     EtwpSampledProfileRunDown
 *     EtwpSpinLockConfigRunDown
 *     IoSetThreadHardErrorMode
 *     KeTraceHgsPlusRundown
 *     KeTraceParkingRundown
 *     KeTraceSchedulingGroupRundown
 *     KeTraceThreadAffinityRundown
 *     MmIdentifyPhysicalMemory
 *     MmLogQueryCombineStats
 *     MmLogSystemShareablePfnInfo
 *     PopExecuteOnTargetProcessors
 *     PsPerfLogSessionRundown
 *     WmiTraceRundownNotify
 */

BOOLEAN __fastcall EtwpKernelTraceRundown(
        _DWORD *a1,
        struct _ETW_SILODRIVERSTATE *a2,
        int a3,
        unsigned __int8 a4,
        unsigned int **a5,
        unsigned int a6)
{
  int v7; // esi
  int v8; // r15d
  BOOLEAN v10; // r13
  __int64 v11; // rax
  __int64 v12; // rbp
  char v13; // r9
  __int64 v14; // rdi
  _DWORD *v15; // r14
  _DWORD *v16; // rdi
  _DWORD *v17; // r14
  __int64 v18; // rdi
  _DWORD *v19; // rdi
  __int16 v20; // r8
  int v21; // r9d
  __int64 v22; // rdi
  char v24[16]; // [rsp+30h] [rbp-38h] BYREF
  int v25; // [rsp+80h] [rbp+18h] BYREF

  v25 = a3;
  v7 = a4;
  v24[0] = 0;
  v8 = a3;
  v10 = IoSetThreadHardErrorMode(0);
  v11 = EtwpOpenLogger(v8, (__int64)a2, 0, v24);
  v12 = v11;
  if ( v11 )
  {
    if ( !a1 )
    {
      v14 = 4LL;
      goto LABEL_21;
    }
    if ( (a1[1] & 0x20) != 0 && !(_BYTE)v7 )
    {
      EtwpLogRefSetAutoMark(0, v11);
    }
    if ( (*a1 & 0xC004) != 0 || (a1[4] & 0x40) != 0 || (*a1 & 1) != 0 || (*a1 & 2) != 0 || (a1[1] & 0x8000000) != 0 )
    {
      EtwpProcessThreadImageRundown((__int64)a1, v12, v7, a5, a6);
    }
    if ( (*a1 & 0x20000) != 0 )
    {
      if ( (a1[2] & 0x1000000) == 0 )
      {
        v13 = 0;
LABEL_17:
        CmEtwRunDown((int)a2, v8, (*a1 & 0x20000) != 0, v13, v7);
LABEL_18:
        v14 = (__int64)(a1 + 1);
        if ( (a1[1] & 2) != 0 )
        {
          EtwpSampledProfileRunDown((int *)v12, v7, 1);
LABEL_22:
          if ( (*(_DWORD *)v14 & 0x400) != 0 )
          {
            EtwpSampledProfileRunDown((int *)v12, v7, 0);
            v15 = a1 + 1;
LABEL_25:
            if ( (*(_DWORD *)v14 & 0x10000) != 0 )
            {
              EtwpSpinLockConfigRunDown((int *)v12, v7);
              v16 = a1 + 1;
LABEL_28:
              if ( (*v15 & 0x20000) != 0 )
              {
                EtwpExecutiveResourceConfigRunDown((int *)v12, v7);
                v17 = a1 + 1;
                goto LABEL_31;
              }
LABEL_30:
              v17 = v16;
              if ( !a1 )
              {
                v18 = 20LL;
                goto LABEL_40;
              }
LABEL_31:
              if ( (*v16 & 0x400008) != 0 )
              {
                PsPerfLogSessionRundown((int)a2, v8, v7);
              }
              if ( (*v17 & 0x8000049) != 0 )
              {
                EtwpPoolRunDown((int *)v12, v7);
              }
              if ( (a1[2] & 0x100000) != 0 )
              {
                EtwpClockSourceRunDown((int *)v12, v7);
              }
              v18 = (__int64)(a1 + 5);
              if ( (a1[5] & 0x180) != 0 )
              {
                KeTraceHgsPlusRundown(v7);
LABEL_41:
                if ( (*(_DWORD *)v18 & 0x2000) != 0 )
                {
                  KeTraceParkingRundown(v7);
                  v18 = (__int64)(a1 + 5);
                }
                if ( (a1[1] & 0x1000) != 0 )
                {
                  KeTraceThreadAffinityRundown(v7);
                }
                if ( (*(_DWORD *)v18 & 0x4000) != 0 )
                {
                  KeTraceSchedulingGroupRundown(a2, v8);
                }
LABEL_47:
                v19 = a1 + 1;
                if ( (_BYTE)v7 )
                {
                  if ( a1 )
                  {
                    if ( (*v19 & 0x8000000) != 0 )
                    {
                      MmIdentifyPhysicalMemory((__int64)a2, v8, 645, 1);
                      MmLogSystemShareablePfnInfo((int)a2, v8);
                    }
                    if ( (*v19 & 0x20) != 0 )
                    {
                      EtwpLogRefSetAutoMark(v7, v12);
                    }
                  }
                  goto LABEL_75;
                }
                if ( a1 )
                {
                  if ( (*v19 & 0x8000000) != 0 )
                  {
                    MmLogSystemShareablePfnInfo((int)a2, v8);
                    MmIdentifyPhysicalMemory((__int64)a2, v8, 645, 1);
                  }
                  if ( (*v19 & 9) != 0 || (a1[5] & 0x40) != 0 )
                  {
                    EtwpLogMemInfoRundown(v12);
                    if ( (a1[5] & 0x40) != 0 )
                    {
                      v20 = 650;
                      v21 = 2;
                    }
                    else
                    {
                      v20 = 547;
                      v21 = 0;
                    }
                    MmIdentifyPhysicalMemory((__int64)a2, v8, v20, v21);
                  }
                  if ( (a1[1] & 0x80000) != 0 )
                  {
                    MmLogQueryCombineStats((__int64)a2, &v25, 0LL);
                    v8 = v25;
                  }
                  if ( (*a1 & 0x200) != 0 )
                  {
                    WmiTraceRundownNotify(**(_QWORD **)(v12 + 1360), v8);
                  }
                  v22 = (__int64)(a1 + 4);
                  if ( (a1[4] & 0x8000) != 0 )
                  {
                    PopExecuteOnTargetProcessors(
                      (__int64)&KeActiveProcessors,
                      (__int64)PpmTracePerfIdleRundown,
                      0LL,
                      0LL);
                    goto LABEL_65;
                  }
                }
                else
                {
                  v22 = 16LL;
                }
                if ( !a1 )
                {
LABEL_75:
                  EtwpCloseLogger(v8, (__int64)a2, v24[0]);
                  return IoSetThreadHardErrorMode(v10);
                }
LABEL_65:
                if ( (*(_DWORD *)v22 & 0x40) != 0 || (*(_DWORD *)v22 & 0x80u) != 0 )
                {
                  EtwpObjectTypeRundown((int *)v12, 0);
                }
                if ( (a1[2] & 0x10000) != 0 )
                {
                  EtwpProcessorRundown((int *)v12);
                }
                goto LABEL_75;
              }
LABEL_40:
              if ( !a1 )
              {
                goto LABEL_47;
              }
              goto LABEL_41;
            }
LABEL_27:
            v16 = v15;
            if ( !a1 )
            {
              goto LABEL_30;
            }
            goto LABEL_28;
          }
LABEL_24:
          v15 = (_DWORD *)v14;
          if ( !a1 )
          {
            goto LABEL_27;
          }
          goto LABEL_25;
        }
LABEL_21:
        if ( !a1 )
        {
          goto LABEL_24;
        }
        goto LABEL_22;
      }
    }
    else if ( (a1[2] & 0x1000000) == 0 )
    {
      goto LABEL_18;
    }
    v13 = 1;
    goto LABEL_17;
  }
  return IoSetThreadHardErrorMode(v10);
}
