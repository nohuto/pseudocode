/*
 * XREFs of ?DmmGetDisplayManagerReferenceForTarget@@YAJQEAXIPEAPEAVDXGDISPLAYMANAGEROBJECT@@@Z
 * Callers:
 *     ?SignalPresentCompleteEvents@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@I@Z
 * Callees:
 *     DmmDoForSpecifiedTarget__lambda_faea55654f1a9ab00e317b5a4ca43765___
 */

__int64 __fastcall DmmGetDisplayManagerReferenceForTarget(
        DXGADAPTER *a1,
        unsigned int a2,
        struct DXGDISPLAYMANAGEROBJECT **a3)
{
  _QWORD *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  return DmmDoForSpecifiedTarget__lambda_faea55654f1a9ab00e317b5a4ca43765_(a1, a2, &v4);
}
