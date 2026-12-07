/*
 * XREFs of PpmExitCoordinatedIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     KdCallPowerHandlers
 *     KdPowerTransitionEx
 *     KeBugCheckEx
 *     KeCheckProcessorAffinityEx
 *     PopIdleWakeNotifyWakeSource
 *     PpmEventCoordinatedIdleTransition
 *     PpmExitCoordinatedIdleState
 *     PpmUpdatePlatformIdleAccounting
 */

__int64 __fastcall PpmExitCoordinatedIdle(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        unsigned __int64 a6,
        int a7,
        char a8,
        __int64 a9,
        int a10)
{
  char v10; // r11
  unsigned int v11; // r13d
  __int64 v14; // rdx
  unsigned int v15; // ebp
  __int64 result; // rax
  unsigned int i; // edx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r15
  unsigned int v21; // edi
  unsigned int v22; // edx
  __int64 v23; // r14
  int v24; // eax
  char v25; // al
  __int64 v26; // rcx
  int v27; // edx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rbx
  bool v31; // [rsp+30h] [rbp-48h] BYREF
  char v32; // [rsp+31h] [rbp-47h]
  int v33; // [rsp+34h] [rbp-44h] BYREF
  int v34; // [rsp+38h] [rbp-40h]

  v10 = 0;
  v11 = -1;
  v31 = 0;
  v14 = a1;
  v33 = -1;
  v15 = 0;
  if ( PpmPlatformStates )
  {
    if ( !a3 )
    {
      for ( i = 0; i < *(_DWORD *)(a2 + 4); ++i )
      {
        v18 = *(unsigned int *)(*(_QWORD *)(a2 + 16) + 4LL * i);
        if ( (*(_DWORD *)(448 * v18 + PpmPlatformStates + 416) & 0x3000000) == 0x1000000 )
        {
          *(_DWORD *)(448 * v18 + PpmPlatformStates + 416) = *(_DWORD *)(448 * v18 + PpmPlatformStates + 416) & 0xFE000FFF | ((*(_DWORD *)(448 * v18 + PpmPlatformStates + 416) & 0xFFF | 0x2000) << 12);
        }
        if ( a5 )
        {
          ++*(_DWORD *)((v18 << 10) + *(_QWORD *)(PpmPlatformStates + 48) + 40);
        }
      }
      v14 = a1;
    }
    v19 = *(_DWORD *)PpmPlatformStates;
    while ( v19 )
    {
      v20 = PpmPlatformStates;
      v21 = v19 - 1;
      v22 = *(_DWORD *)(v14 + 36);
      v23 = 448LL * (unsigned int)(v19 - 1);
      v32 = v10;
      v34 = v19 - 1;
      v24 = KeCheckProcessorAffinityEx((unsigned __int16 *)(v23 + PpmPlatformStates + 128), v22);
      v10 = 0;
      if ( v24 )
      {
        v25 = PpmExitCoordinatedIdleState((volatile signed __int32 *)(v23 + v20 + 416), &v31);
        v10 = 0;
        if ( v25 )
        {
          v26 = v15++;
          *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v26) = v21;
          if ( v15 == 1 && *(_BYTE *)(v23 + v20 + 121) )
          {
            v11 = v21;
            if ( a3 )
            {
              v27 = a4;
              if ( a4 >= 0 && !a5 && v21 == PpmDripsStateIndex && a10 != 130 )
              {
                v32 = 1;
                if ( a8 )
                {
                  ++*(_QWORD *)(*(_QWORD *)(PpmPlatformStates + 48) + 16LL);
                }
              }
              if ( *(_BYTE *)(v23 + v20 + 120) )
              {
                KdCallPowerHandlers(1u);
                KdPowerTransitionEx(-2147483647, 1);
                v27 = a4;
                v10 = 0;
              }
              if ( (PopSimulate & 0x100) != 0 && v27 >= 0 && !a5 && a7 && v21 == PpmDripsStateIndex )
              {
                KeBugCheckEx(0xA0u, 0x599uLL, v21, 0LL, 0LL);
              }
            }
            *(_DWORD *)(PpmPlatformStates + 56) = 0;
          }
          if ( a3 )
          {
            v28 = *(_QWORD *)(v23 + v20 + 424);
            v29 = ((unsigned __int64)v21 << 10) + *(_QWORD *)(PpmPlatformStates + 48);
            if ( a6 >= v28 )
            {
              v30 = a6 - v28;
              *(_QWORD *)(v29 + 72) += a6 - v28;
            }
            else
            {
              v30 = 0LL;
            }
            if ( v32 )
            {
              PopIdleWakeNotifyWakeSource(v11, a10, a9, v28, a6, &v33);
            }
            ++*(_DWORD *)(v29 + 48);
            PpmUpdatePlatformIdleAccounting(v29 + 40, v30);
          }
          else if ( a4 < 0 && !a5 && v31 )
          {
            ++*(_DWORD *)(((unsigned __int64)v21 << 10) + *(_QWORD *)(PpmPlatformStates + 48) + 44);
          }
        }
      }
      v19 = v34;
      v14 = a1;
    }
    if ( a3 )
    {
      PpmEventCoordinatedIdleTransition(0, v15, *(_QWORD *)(a2 + 16), (__int64)&v33);
    }
  }
  result = v11;
  *(_DWORD *)(a2 + 4) = v15;
  return result;
}
