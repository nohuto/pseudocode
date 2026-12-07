/*
 * XREFs of KiRcuCheckQuiescentForIdle
 * Callers:
 *     KiRcuStartGracePeriodEnumCallback
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuReportQuiescentState
 */

__int64 __fastcall KiRcuCheckQuiescentForIdle(unsigned __int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v8; // rdx
  unsigned int v9; // edi

  v5 = qword_140F21E08;
  if ( *(char *)(a1[2] + 14567) <= 0 )
  {
    return 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v9 = KiRcuReportQuiescentState(a1, v5, a3, a4);
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(CurrentIrql);
  return v9;
}
