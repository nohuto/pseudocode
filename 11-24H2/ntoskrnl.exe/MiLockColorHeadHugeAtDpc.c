/*
 * XREFs of MiLockColorHeadHugeAtDpc
 * Callers:
 *     MiGetPerfectColorHeadHugeRange
 *     MiHugePurgeZeroList
 *     MiInsertHugeRangeInList
 *     MiLockHugeRangeColorHeadAtDpc
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall MiLockColorHeadHugeAtDpc(volatile signed __int32 *a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  while ( _interlockedbittestandset64(a1, 3uLL) )
  {
    do
    {
      KeYieldProcessorEx(&v3);
      result = *(_QWORD *)a1;
    }
    while ( (*(_QWORD *)a1 & 8) != 0 );
  }
  return result;
}
