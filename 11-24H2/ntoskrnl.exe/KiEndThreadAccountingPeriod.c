/*
 * XREFs of KiEndThreadAccountingPeriod
 * Callers:
 *     <none>
 * Callees:
 *     KiEndThreadAccountingPeriodEx
 */

void __fastcall KiEndThreadAccountingPeriod(struct _KPRCB *a1, __int64 a2, unsigned __int64 a3)
{
  KiEndThreadAccountingPeriodEx(a1, a2, a3, 0);
}
