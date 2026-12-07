/*
 * XREFs of PspRequestProcessExecutionState
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspRemoveProcessFromJobChain
 *     PspSetProcessFreezeStateCallback
 *     PsSwapProcessWorkingSet
 * Callees:
 *     <none>
 */

signed __int8 __fastcall PspRequestProcessExecutionState(__int64 a1, char a2, int a3, char a4)
{
  char v4; // r9
  __int64 v6; // r11
  signed __int8 result; // al
  signed __int8 v8; // tt
  signed __int8 v9; // dl

  v4 = ~a4;
  v6 = a3 != 0;
  v8 = *(_BYTE *)(v6 + a1 + 2042);
  result = _InterlockedCompareExchange8((volatile signed __int8 *)(v6 + a1 + 2042), a2 | v8 & v4, v8);
  if ( v8 != result )
  {
    do
    {
      v9 = result;
      result = _InterlockedCompareExchange8((volatile signed __int8 *)(v6 + a1 + 2042), a2 | result & v4, result);
    }
    while ( result != v9 );
  }
  return result;
}
