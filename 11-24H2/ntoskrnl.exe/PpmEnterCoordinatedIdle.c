/*
 * XREFs of PpmEnterCoordinatedIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     KdCallPowerHandlers
 *     KdPowerTransitionEx
 *     PpmEventCoordinatedIdleTransition
 *     PpmEventEnterPlatformIdleState
 */

void __fastcall PpmEnterCoordinatedIdle(int a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx

  LODWORD(v8) = a1;
  if ( a3 != -1 )
  {
    v9 = PpmPlatformStates + 448LL * a3;
    PpmEventEnterPlatformIdleState(a3);
    if ( !qword_140E27F00 && a3 == dword_140E27F40 )
    {
      _InterlockedCompareExchange64(&qword_140E27F00, *(signed __int64 *)&SharedUserData.InterruptTime.LowPart, 0LL);
    }
    if ( a5 )
    {
      *(_DWORD *)(PpmPlatformStates + 56) = a5;
      ++*(_DWORD *)(*(_QWORD *)(PpmPlatformStates + 48) + 8LL);
    }
    if ( *(_BYTE *)(v9 + 120) )
    {
      KdPowerTransitionEx(-2147483644, 1);
      KdCallPowerHandlers(4u);
    }
  }
  PpmEventCoordinatedIdleTransition(1, v8, a2, 0LL);
  while ( (_DWORD)v8 )
  {
    v8 = (unsigned int)(v8 - 1);
    v10 = 448LL * *(unsigned int *)(a2 + 4 * v8);
    v11 = PpmPlatformStates;
    *(_QWORD *)(v10 + PpmPlatformStates + 424) = a4;
    *(_DWORD *)(v10 + v11 + 416) = *(_DWORD *)(v10 + v11 + 416) & 0xF8FFFFFF | 0x4000000;
  }
}
