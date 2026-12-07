/*
 * XREFs of IoSetMasterIrpStatus
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IoSetMasterIrpStatus(PIRP MasterIrp, NTSTATUS Status)
{
  NTSTATUS v2; // r8d

  do
  {
    v2 = MasterIrp->IoStatus.Status;
  }
  while ( (Status == STATUS_VERIFY_REQUIRED
        || v2 != STATUS_VERIFY_REQUIRED
        && (v2 == STATUS_FT_READ_FROM_COPY
         || Status != STATUS_FT_READ_FROM_COPY && (Status & 0xC0000000) > (v2 & 0xC0000000)))
       && v2 != _InterlockedCompareExchange((volatile signed __int32 *)&MasterIrp->IoStatus.0, Status, v2) );
}
