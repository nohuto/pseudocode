/*
 * XREFs of ?GetPosition_NonOffload@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAJPEA_K0@Z
 * Callers:
 *     ?GetPosition@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEA_K0@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?ConvertHostPerfCounterToPerfCounter@@YAJPEA_K@Z
 *     McTemplateU0pqxxxxffff_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetPosition_NonOffload(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // r10
  unsigned int v4; // ebp
  char v8; // al
  __int64 v9; // r8
  signed __int64 v10; // rax
  __int64 v11; // r11
  int v12; // r9d
  __int64 v13; // rdi
  __int64 v14; // r8
  unsigned __int64 v15; // r13
  signed __int64 v16; // r14
  __int64 v17; // rax
  float v18; // xmm7_4
  int v19; // r10d
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r13
  double LowPart; // xmm0_8
  double v25; // xmm0_8
  double v26; // xmm1_8
  __int64 v27; // rdi
  int v28; // eax
  int v29; // edi
  double v30; // xmm2_8
  float v31; // xmm0_4
  __int64 v32; // rdx
  double v33; // xmm0_8
  double v34; // xmm1_8
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  double v37; // xmm0_8
  unsigned __int64 v38; // rcx
  float v39; // xmm1_4
  float v40; // xmm2_4
  __int64 v41; // rax
  __int64 v43; // [rsp+60h] [rbp-68h]
  __int64 v44; // [rsp+68h] [rbp-60h]
  unsigned __int64 v45; // [rsp+70h] [rbp-58h]
  unsigned __int64 v46; // [rsp+D0h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+E8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 88);
  v4 = 0;
  PerformanceCount.QuadPart = 0LL;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 164), 0, 0);
  v9 = *(_QWORD *)(a1 + 88);
  if ( (v8 & 4) == 0 )
  {
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 152), 0LL, 0LL);
LABEL_3:
    *a2 = v10;
    return v4;
  }
  if ( (v8 & 2) == 0 )
  {
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 24), 0LL, 0LL);
    goto LABEL_3;
  }
  v11 = *(_QWORD *)(v9 + 112);
  v12 = 3;
  v44 = v11;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 128LL);
  v43 = v13;
  while ( 1 )
  {
    v14 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 160LL), 0, 0);
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 40 * v14 + 32);
    v45 = v15;
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 40 * v14 + 56);
    v17 = *(_QWORD *)(a1 + 88);
    v46 = v16;
    v18 = *(float *)(v17 + 40 * v14 + 64);
    v19 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 40 * v14 + 68);
    if ( (_DWORD)v14 == _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 160LL), 0, 0) )
    {
      break;
    }
    if ( !--v12 )
    {
      v4 = -2005139393;
LABEL_12:
      *a2 = *(_QWORD *)(a1 + 200);
      AudCPTraceLoggingErrorHelper(
        "CCrossProcessClientOutputEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V"
        "2>::GetPosition_NonOffload",
        0x128u,
        v4);
      return v4;
    }
  }
  if ( !v19 )
  {
    v4 = -2005139375;
    goto LABEL_12;
  }
  v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 88) + 152LL), 0LL, 0LL)
      / (unsigned __int64)*(unsigned int *)(a1 + 104);
  v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 88) + 24LL), 0LL, 0LL);
  v22 = *(unsigned int *)(a1 + 104);
  if ( v15 >= v13 + v11 )
  {
    v23 = v21 / v22;
    QueryPerformanceCounter(&PerformanceCount);
    if ( PerformanceCount.QuadPart < 0 )
    {
      LowPart = (double)(int)(PerformanceCount.LowPart & 1 | ((unsigned __int64)PerformanceCount.QuadPart >> 1))
              + (double)(int)(PerformanceCount.LowPart & 1 | ((unsigned __int64)PerformanceCount.QuadPart >> 1));
    }
    else
    {
      LowPart = (double)(int)PerformanceCount.LowPart;
    }
    v25 = LowPart * 10000000.0;
    if ( (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL )
    {
      v26 = (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1))
          + (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1));
    }
    else
    {
      v26 = (double)(int)g_u64QPCFrequency;
    }
    v27 = (unsigned int)(int)(v25 / v26);
    if ( a3 )
    {
      *a3 = v27;
    }
    if ( *(_BYTE *)(a1 + 416) )
    {
      v28 = ConvertHostPerfCounterToPerfCounter(&v46);
      v16 = v46;
      if ( v28 )
      {
        *(_BYTE *)(a1 + 416) = 0;
      }
    }
    if ( v27 < v16 )
    {
      v29 = 0;
    }
    else
    {
      v29 = v27 - v16;
    }
    v30 = v18;
    v31 = *(float *)(a1 + 172);
    v32 = v45 + (unsigned int)(int)((double)v29 * v18 / 10000000.0 + 0.5) - v43 - v44;
    if ( v31 != v18 )
    {
      v33 = v31;
      if ( v32 < 0 )
      {
        v35 = v32 & 1 | ((v45 + (unsigned int)(int)((double)v29 * v30 / 10000000.0 + 0.5) - v43 - v44) >> 1);
        v34 = (double)(int)v35 + (double)(int)v35;
      }
      else
      {
        v34 = (double)(int)v32;
      }
      v36 = 0LL;
      v37 = v33 * v34 / v30 + 0.5;
      if ( v37 >= 9.223372036854776e18 )
      {
        v37 = v37 - 9.223372036854776e18;
        if ( v37 < 9.223372036854776e18 )
        {
          v36 = 0x8000000000000000uLL;
        }
      }
      v32 = v36 + (unsigned int)(int)v37;
    }
    v38 = v32 + v20;
    if ( v32 + v20 >= v23 )
    {
      v38 = v23;
    }
    *a2 = v38 * *(unsigned int *)(a1 + 104);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      if ( a3 )
      {
        v41 = *a3;
      }
      else
      {
        LOBYTE(v41) = 0;
      }
      v39 = (float)(int)*(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL);
      v40 = (float)(int)*(_QWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
      McTemplateU0pqxxxxffff_EventWriteTransfer(
        *a2,
        v32,
        a1,
        6,
        *a2,
        v41,
        v32 + v20,
        v20,
        SLOBYTE(v40),
        SLOBYTE(v39),
        SLOBYTE(v18),
        *(_DWORD *)(a1 + 172));
    }
  }
  else
  {
    *a2 = v20 * v22;
  }
  return v4;
}
