/*
 * XREFs of PpmPerfSnapProcessorCyclesWorkloadClass
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmPerfSnapProcessorCyclesWorkloadClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r11
  __int64 v6; // r12
  __int64 i; // r15
  int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // r14
  unsigned int j; // r8d
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rdx

  if ( PpmHeteroHgsParkingEnabled )
  {
    v5 = 0LL;
    v6 = *(_QWORD *)(a1 + 35416);
    for ( i = *(_QWORD *)(a1 + 35424); (unsigned int)v5 < PpmHeteroWorkloadClasses; v5 = (unsigned int)(v5 + 1) )
    {
      v8 = *(_DWORD *)(a2 + 48);
      v9 = 0LL;
      v10 = 0LL;
      for ( j = 0; j < 7; ++j )
      {
        v12 = *(_QWORD *)(a2 + 8LL * ((unsigned int)v5 + v8 * 2 * j) + 56)
            - *(_QWORD *)(a3 + 8LL * ((unsigned int)v5 + v8 * 2 * j) + 56);
        if ( (unsigned int)(KiDynamicHeteroCpuPolicy[2 * j] - 3) > 1 )
        {
          v10 += v12;
        }
        else
        {
          v9 += v12;
        }
        result = (unsigned int)v5 + v8 * (2 * j + 1);
        v14 = *(_QWORD *)(a2 + 8 * result + 56) - *(_QWORD *)(a3 + 8 * result + 56);
        if ( (unsigned int)(KiDynamicHeteroCpuPolicy[2 * j + 1] - 3) > 1 )
        {
          v10 += v14;
        }
        else
        {
          v9 += v14;
        }
      }
      *(_QWORD *)(i + 8 * v5 + 8) = v10;
      *(_QWORD *)(v6 + 8 * v5 + 8) = v9;
    }
  }
  return result;
}
