/*
 * XREFs of HUBPSM30_AcquiringInterruptReferenceOnHSMInEnabled
 * Callers:
 *     <none>
 * Callees:
 *     HUBMUX_AcquireInterruptReference
 */

__int64 __fastcall HUBPSM30_AcquiringInterruptReferenceOnHSMInEnabled(__int64 a1)
{
  return HUBMUX_AcquireInterruptReference(*(volatile signed __int32 **)(a1 + 960));
}
