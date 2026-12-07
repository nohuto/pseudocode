/*
 * XREFs of PsChargeProcessPagedPoolQuota
 * Callers:
 *     AlpcpChargePagedPoolQuota
 *     AlpcpCreateReserve
 *     AlpcpCreateSecurityContext
 *     ExpAllocateHandleTable
 *     ExpAllocateTablePagedPoolNoZero
 *     MiInsertVadCharges
 * Callees:
 *     PspChargeQuota
 */

__int64 __fastcall PsChargeProcessPagedPoolQuota(__int64 a1, unsigned __int64 a2)
{
  if ( (PEPROCESS)a1 == PsInitialSystemProcess )
  {
    return 0LL;
  }
  else
  {
    return PspChargeQuota(*(_QWORD *)(a1 + 760), a1, 1, a2);
  }
}
