/*
 * XREFs of RtlULongLongMult @ 0x140013A44
 * Callers:
 *     PciGetBusDataLinkSettleTime @ 0x14000788C (PciGetBusDataLinkSettleTime.c)
 *     PciGetRequirementsForVfs @ 0x140019BB0 (PciGetRequirementsForVfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  NTSTATUS v3; // r9d

  v3 = 0;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    *pullResult = ullMultiplicand * ullMultiplier;
  }
  else
  {
    *pullResult = -1LL;
    return -1073741675;
  }
  return v3;
}
