/*
 * XREFs of DrvPixelSpaceToUniformSpacePoint
 * Callers:
 *     <none>
 * Callees:
 *     ?TransformPointWithUniformSpaceMapping@@YAHPEAU_MDEV@@PEAH1H@Z
 */

__int64 __fastcall DrvPixelSpaceToUniformSpacePoint(int *a1, int *a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return TransformPointWithUniformSpaceMapping(
           *(struct _MDEV **)(*(_QWORD *)(UserSessionState + 44480) + 16LL),
           a1,
           a2,
           0LL);
}
