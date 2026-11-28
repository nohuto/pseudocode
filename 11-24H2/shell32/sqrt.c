/*
 * XREFs of sqrt @ 0x180237808
 * Callers:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1800CDC68 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800CEB2C (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl sqrt(double X)
{
  return _o_sqrt(X);
}
