/*
 * XREFs of PsChargeProcessQuota
 * Callers:
 *     MmAdjustWorkingSetSizeEx
 *     MmCreateProcessAddressSpace
 * Callees:
 *     PspChargeQuota
 */

__int64 __fastcall PsChargeProcessQuota(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  if ( (PEPROCESS)a1 == PsInitialSystemProcess )
  {
    return 0LL;
  }
  else
  {
    return PspChargeQuota(*(_QWORD *)(a1 + 760), a1, 3, a3);
  }
}
