/*
 * XREFs of ?Release@?$CMILCOMBaseT@VICompositionSurfaceStatistics@@V1@VCMilObjectDeleter@@@@UEAAKXZ
 * Callers:
 *     ?Release@CExpressionForce@@WBA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIAccelerator@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CMILCOMBaseT<ICompositionSurfaceStatistics,ICompositionSurfaceStatistics,CMilObjectDeleter>::Release(
        __int64 a1)
{
  return CMILRefCountBaseT<IAccelerator,CMilObjectDeleter>::InternalRelease(a1);
}
