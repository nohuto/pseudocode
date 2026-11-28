/*
 * XREFs of sqrt @ 0x1802340F4
 * Callers:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18005BD78 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x18005CC3C (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl sqrt(double X)
{
  return _o_sqrt(X);
}
