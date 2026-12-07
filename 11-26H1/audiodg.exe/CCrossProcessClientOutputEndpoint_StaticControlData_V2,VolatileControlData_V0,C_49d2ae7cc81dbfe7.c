/*
 * XREFs of ?GetPosition@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEA_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetPosition_NonOffload@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAJPEA_K0@Z
 *     ?GetPosition_Offload@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAJPEA_K0@Z
 *     McTemplateU0pqxxxxffff_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetPosition(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  int v6; // ebp
  bool v7; // zf
  __int64 v8; // r14
  unsigned __int64 v9; // rcx
  int Position_NonOffload; // eax
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  double v13; // xmm0_8
  double v14; // xmm0_8
  double v15; // xmm1_8
  double v16; // xmm0_8
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  LARGE_INTEGER PerformanceCount; // [rsp+98h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
    }
    v7 = (*(_BYTE *)(a1 - 240) & 1) == 0;
    v8 = a1 - 432;
    v9 = a1 - 432;
    if ( v7 )
    {
      Position_NonOffload = CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetPosition_NonOffload(
                              v9,
                              a2,
                              a3);
    }
    else
    {
      Position_NonOffload = CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetPosition_Offload(
                              v9,
                              (unsigned __int64 *)a2,
                              (__int64)a3);
    }
    v6 = Position_NonOffload;
    if ( Position_NonOffload >= 0 )
    {
      v11 = *(_QWORD *)(a1 - 232);
      if ( *a2 < v11 )
      {
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqxxxxffff_EventWriteTransfer(
            *(unsigned int *)(a1 - 328),
            (v11 - *a2) % *(unsigned int *)(a1 - 328),
            v8,
            8,
            *a2,
            v11,
            (v11 - *a2) / *(unsigned int *)(a1 - 328),
            0,
            0,
            0,
            0,
            0);
        }
        *a2 = *(_QWORD *)(a1 - 232);
      }
    }
  }
  else
  {
    v6 = -2147467261;
  }
  if ( a3 && !*a3 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v13 = PerformanceCount.QuadPart < 0
        ? (double)(int)(PerformanceCount.LowPart & 1 | ((unsigned __int64)PerformanceCount.QuadPart >> 1))
        + (double)(int)(PerformanceCount.LowPart & 1 | ((unsigned __int64)PerformanceCount.QuadPart >> 1))
        : (double)(int)PerformanceCount.LowPart;
    v14 = v13 * 10000000.0;
    v15 = (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL
        ? (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1))
        + (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1))
        : (double)(int)g_u64QPCFrequency;
    v16 = v14 / v15;
    v17 = (unsigned int)(int)v16;
    *a3 = v17;
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      if ( a2 )
      {
        v18 = *a2;
      }
      else
      {
        LOBYTE(v18) = 0;
      }
      McTemplateU0pqxxxxffff_EventWriteTransfer(v17, v12, a1 - 432, 6, v18, (int)v16, 0, 0, 0, 0, 0, 0);
    }
  }
  if ( a2 )
  {
    v19 = *(_QWORD *)(a1 - 232);
    if ( *a2 < v19 && (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0pqxxxxffff_EventWriteTransfer(v19, *a2, a1 - 432, 8, *a2, v19, *(_DWORD *)(a1 - 328), 0, 0, 0, 0, 0);
    }
    *(_QWORD *)(a1 - 232) = *a2;
  }
  if ( v6 < 0 )
  {
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessClientOutputEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::GetPosition",
      0x84u,
      (unsigned int)v6);
  }
  return (unsigned int)v6;
}
