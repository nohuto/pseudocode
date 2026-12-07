/*
 * XREFs of IovUtilWatermarkIrp
 * Callers:
 *     IopEjectDevice
 *     IopFilterResourceRequirementsCall
 *     IopSynchronousCall
 *     PnpAsynchronousCall
 *     VfIrpSendSynchronousIrp
 * Callees:
 *     VfIrpWatermark
 */

void __fastcall IovUtilWatermarkIrp(unsigned __int64 a1, char a2)
{
  if ( IovUtilVerifierEnabled )
  {
    VfIrpWatermark(a1, a2);
  }
}
