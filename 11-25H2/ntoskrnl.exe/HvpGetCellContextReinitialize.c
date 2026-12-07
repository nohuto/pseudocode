/*
 * XREFs of HvpGetCellContextReinitialize
 * Callers:
 *     HvpGetCellContextMove
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 * Callees:
 *     HvpGetCellContextInitialize
 */

__int64 __fastcall HvpGetCellContextReinitialize(__int64 a1)
{
  return HvpGetCellContextInitialize(a1);
}
