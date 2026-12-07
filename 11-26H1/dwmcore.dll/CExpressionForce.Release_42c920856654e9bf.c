/*
 * XREFs of ?Release@CExpressionForce@@UEAAKXZ
 * Callers:
 *     ?Release@CExpressionForce@@WBA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIAccelerator@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CExpressionForce::Release(__int64 this)
{
  return CMILRefCountBaseT<IAccelerator,CMilObjectDeleter>::InternalRelease(this);
}
