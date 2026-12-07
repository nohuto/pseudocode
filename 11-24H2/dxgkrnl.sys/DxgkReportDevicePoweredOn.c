/*
 * XREFs of DxgkReportDevicePoweredOn
 * Callers:
 *     DpiRequestDevicePowerState
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 * Callees:
 *     <none>
 */

void __fastcall DxgkReportDevicePoweredOn(__int64 a1)
{
  POHANDLE v1; // rcx

  if ( a1 )
  {
    v1 = *(POHANDLE *)(a1 + 3280);
    if ( v1 )
    {
      PoFxReportDevicePoweredOn(v1);
    }
  }
}
