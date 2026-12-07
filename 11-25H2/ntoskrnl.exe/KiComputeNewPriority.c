/*
 * XREFs of KiComputeNewPriority
 * Callers:
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 * Callees:
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 */

__int64 __fastcall KiComputeNewPriority(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // ecx
  __int64 result; // rax
  int v7; // edx
  char v8; // r8
  char v9; // cl

  v5 = *(char *)(a1 + 195);
  if ( (char)v5 >= 16 && (*(_DWORD *)(a1 + 120) & 0x400000) == 0 )
  {
    return v5;
  }
  v7 = a3 != 0 ? 2 : 10;
  if ( KiSchedulerForegroundBoostDecayPolicy )
  {
    LOBYTE(v7) = v7 | 1;
    if ( a3 )
    {
      KiClearForegroundBoost(a1);
    }
  }
  result = KiComputeThreadPriority(a1, v7, 1);
  if ( a3 )
  {
    *(_WORD *)(a1 + 518) &= 0xF00Fu;
    v9 = *(_BYTE *)(a1 + 870);
    if ( v9 >= v8 )
    {
      *(_BYTE *)(a1 + 870) = v9 - 1;
    }
    else
    {
      *(_BYTE *)(a1 + 870) = 0;
    }
  }
  return result;
}
