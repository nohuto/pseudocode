/*
 * XREFs of PpmPerfSnapDeliveredPerformance
 * Callers:
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmPerfAction
 * Callees:
 *     Feature_Servicing_PowersnapCyclesFix__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     PpmConvertTime
 *     PpmEventTraceDeliveredPerfChange
 *     PpmHvSnapPerformanceAccumulation
 *     PpmPerfCheckForIllegalProcessorThrottle
 *     PpmPerfSnapProcessorCyclesWorkloadClass
 *     PpmPerfUpdateHwDebugData
 *     PpmSnapPerformanceAccumulation
 */

char __fastcall PpmPerfSnapDeliveredPerformance(__int64 a1, char a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // r12
  LARGE_INTEGER *v8; // r13
  __int64 v9; // rbp
  char v10; // r15
  char result; // al
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 v18; // r15
  __int64 v19; // rdi
  unsigned __int64 v20; // rsi
  unsigned int v21; // r14d
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // r15
  unsigned int i; // r8d
  __int64 LowPart; // r9
  __int64 v26; // rdx
  LONGLONG v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // [rsp+30h] [rbp-58h]
  unsigned __int64 v30; // [rsp+38h] [rbp-50h]
  unsigned __int64 v31; // [rsp+40h] [rbp-48h]
  unsigned int v32; // [rsp+90h] [rbp+8h]
  _QWORD *v33; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
  {
    return 1;
  }
  v7 = v3 + 96;
  v8 = *(LARGE_INTEGER **)(v3 + 152);
  v33 = *(_QWORD **)(v3 + 216);
  if ( *(_BYTE *)(a1 + 68) )
  {
    v9 = a1 - 35248;
    v29 = a1 - 35248;
    v10 = a1 - 35248 != (_QWORD)KeGetCurrentPrcb();
    result = PpmSnapPerformanceAccumulation(a1 - 35248, 0, v10, 1, v3 + 96, v8);
  }
  else
  {
    v9 = 0LL;
    v29 = 0LL;
    v10 = 0;
    while ( 1 )
    {
      result = PpmHvSnapPerformanceAccumulation(a1, 0, a3, (unsigned __int64 *)(v3 + 96), (__int64)v8);
      if ( !a2 )
      {
        break;
      }
      if ( result )
      {
        goto LABEL_5;
      }
    }
  }
  if ( result )
  {
LABEL_5:
    v12 = *(_QWORD *)(v3 + 160);
    if ( *(_QWORD *)v7 <= v12 )
    {
      return 0;
    }
    v13 = *(_QWORD *)v7 - v12;
    v14 = *(_QWORD *)(v3 + 104) - *(_QWORD *)(v3 + 168);
    if ( v14 > v13 )
    {
      if ( v10 )
      {
        return 0;
      }
    }
    if ( v9 && !v10 )
    {
      PpmPerfCheckForIllegalProcessorThrottle(v9);
      PpmPerfUpdateHwDebugData(v9);
    }
    if ( v14 )
    {
      v15 = (*(_QWORD *)(v3 + 128) - *(_QWORD *)(v3 + 192)) / v14;
      v16 = (*(_QWORD *)(v3 + 120) - *(_QWORD *)(v3 + 184)) / v14;
      if ( *(_QWORD *)a1 )
      {
        v17 = *(unsigned int *)(*(_QWORD *)a1 + 448LL);
      }
      else
      {
        v17 = *(unsigned int *)(v9 + 68);
      }
      v31 = (unsigned int)v17;
      v18 = (*(_QWORD *)(v3 + 120) - *(_QWORD *)(v3 + 184)) * v17 / 0x64uLL / v14;
      if ( __PAIR64__(v16, v15) != *(_QWORD *)(v3 + 224) )
      {
        PpmEventTraceDeliveredPerfChange(a1, v15, v16, v18, v13);
      }
      if ( *(_BYTE *)(a1 + 68) )
      {
        v19 = 47LL;
        if ( (unsigned int)v18 / 0x64 < 0x2F )
        {
          v19 = (unsigned int)v18 / 0x64;
        }
        v20 = v8->QuadPart - *v33;
        if ( (unsigned int)Feature_Servicing_PowersnapCyclesFix__private_IsEnabledDeviceUsageNoInline() )
        {
          v32 = *(_DWORD *)(v9 + 68);
        }
        else
        {
          v32 = 0;
        }
        v21 = 0;
        v30 = (unsigned int)v18;
        v22 = (unsigned int)v18;
        do
        {
          v23 = 0LL;
          for ( i = 0; i < 2; ++i )
          {
            if ( v8[6].LowPart )
            {
              LowPart = v8[6].LowPart;
              v26 = v8[6].LowPart * (i + 2 * v21);
              do
              {
                v27 = v8[v26 + 7].QuadPart - v33[v26 + 7];
                v26 = (unsigned int)(v26 + 1);
                v23 += v27;
                --LowPart;
              }
              while ( LowPart );
            }
          }
          v20 = (v20 - v23) & -(__int64)(v23 < v20);
          if ( (unsigned int)Feature_Servicing_PowersnapCyclesFix__private_IsEnabledDeviceUsageNoInline() )
          {
            v28 = PpmConvertTime(v23, v32, v22);
          }
          else
          {
            v28 = v23 * v22 / v31;
          }
          if ( v21 )
          {
            if ( v21 == 2 || v21 - 5 <= 1 )
            {
              *(_QWORD *)(v3 + 8 * v19 + 632) += v28;
            }
          }
          else
          {
            *(_QWORD *)(v3 + 8 * v19 + 248) += v28;
          }
          *(_QWORD *)(v3 + 8 * v19 + 1016) += v28;
          ++v21;
        }
        while ( v21 < 7 );
        v7 = v3 + 96;
        if ( v20 )
        {
          if ( (unsigned int)Feature_Servicing_PowersnapCyclesFix__private_IsEnabledDeviceUsageNoInline() )
          {
            v20 = PpmConvertTime(v20, v32, v30);
          }
          *(_QWORD *)(v3 + 8 * v19 + 248) += v20;
          *(_QWORD *)(v3 + 8 * v19 + 1016) += v20;
        }
        PpmPerfSnapProcessorCyclesWorkloadClass(v29, (__int64)v8, (__int64)v33);
      }
    }
    *(_OWORD *)(v3 + 160) = *(_OWORD *)v7;
    *(_OWORD *)(v3 + 176) = *(_OWORD *)(v7 + 16);
    *(_OWORD *)(v3 + 192) = *(_OWORD *)(v7 + 32);
    *(_QWORD *)(v3 + 208) = *(_QWORD *)(v7 + 48);
    memmove(v33, v8, 112 * v8[6].LowPart + 56);
    return 1;
  }
  return result;
}
