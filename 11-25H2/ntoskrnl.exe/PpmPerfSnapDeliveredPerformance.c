/*
 * XREFs of PpmPerfSnapDeliveredPerformance
 * Callers:
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmPerfAction
 * Callees:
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
  __int64 v7; // rsi
  LARGE_INTEGER *v8; // r13
  __int64 v9; // rbp
  unsigned __int8 v10; // r12
  char result; // al
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rax
  unsigned int v21; // edi
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // r9
  unsigned int i; // r8d
  __int64 LowPart; // r10
  __int64 v26; // rdx
  LONGLONG v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // r11
  unsigned __int64 v30; // rax
  __int64 v31; // r11
  unsigned __int64 v32; // [rsp+38h] [rbp-40h]
  _QWORD *v33; // [rsp+80h] [rbp+8h]
  __int64 v34; // [rsp+98h] [rbp+20h]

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
    v34 = a1 - 35248;
    v10 = a1 - 35248 != (_QWORD)KeGetCurrentPrcb();
    result = PpmSnapPerformanceAccumulation(a1 - 35248, 0, v10, 1, v3 + 96, v8);
  }
  else
  {
    v9 = 0LL;
    v34 = 0LL;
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
        goto LABEL_9;
      }
    }
  }
  if ( result )
  {
LABEL_9:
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
      v18 = (*(_QWORD *)(v3 + 120) - *(_QWORD *)(v3 + 184)) * v17 / 0x64uLL / v14;
      if ( __PAIR64__(v16, v15) != *(_QWORD *)(v3 + 224) )
      {
        PpmEventTraceDeliveredPerfChange(a1, v15, v16, v18, v13);
      }
      if ( *(_BYTE *)(a1 + 68) )
      {
        v19 = v8->QuadPart - *v33;
        v20 = *(unsigned int *)(v9 + 68);
        v21 = 0;
        v22 = v20;
        v32 = v20;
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
          v19 = (v19 - v23) & -(__int64)(v23 < v19);
          v28 = PpmConvertTime(v23, v22, (unsigned int)v18);
          if ( v21 )
          {
            if ( v21 == 2 || v21 - 5 <= 1 )
            {
              *(_QWORD *)(v3 + 8 * v29 + 632) += v28;
            }
          }
          else
          {
            *(_QWORD *)(v3 + 8 * v29 + 248) += v28;
          }
          *(_QWORD *)(v3 + 8 * v29 + 1016) += v28;
          ++v21;
        }
        while ( v21 < 7 );
        v7 = v3 + 96;
        if ( v19 )
        {
          v30 = PpmConvertTime(v19, v32, (unsigned int)v18);
          *(_QWORD *)(v3 + 8 * v31 + 248) += v30;
          *(_QWORD *)(v3 + 8 * v31 + 1016) += v30;
        }
        PpmPerfSnapProcessorCyclesWorkloadClass(v34, (__int64)v8, (__int64)v33);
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
