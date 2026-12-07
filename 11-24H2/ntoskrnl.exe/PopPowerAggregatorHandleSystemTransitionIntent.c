/*
 * XREFs of PopPowerAggregatorHandleSystemTransitionIntent
 * Callers:
 *     <none>
 * Callees:
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 */

__int64 __fastcall PopPowerAggregatorHandleSystemTransitionIntent(__int64 a1, __int64 a2, int a3, int *a4, __int64 a5)
{
  int v6; // edi
  bool v7; // si
  __int64 result; // rax
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  if ( *(_DWORD *)(a1 + 16) == 3 )
  {
    return 3221266435LL;
  }
  v6 = *a4;
  v7 = a3 == 10;
  result = PopPowerAggregatorDetermineTargetSystemPowerState(*a4, a3 == 10, &v9, a5);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a2 + 28) = v9;
    result = 0LL;
    *(_DWORD *)a2 = 4;
    *(_BYTE *)(a2 + 24) = v7;
    *(_DWORD *)(a2 + 32) = v6;
  }
  return result;
}
