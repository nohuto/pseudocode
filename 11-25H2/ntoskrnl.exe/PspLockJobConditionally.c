/*
 * XREFs of PspLockJobConditionally
 * Callers:
 *     PspJobDelete
 *     PspRemoveProcessFromJobChain
 *     PspSetJobIoRateControl
 *     PspSetNetRateControl
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN __fastcall PspLockJobConditionally(__int64 a1, __int64 a2)
{
  __int64 i; // r8
  BOOLEAN result; // al

  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    if ( a1 == *(_QWORD *)(a2 + 8 * i) )
    {
      return result;
    }
  }
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 56), 1u);
}
