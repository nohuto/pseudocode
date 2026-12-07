/*
 * XREFs of ?NotifyOverlayFrame@CFlipExSwapchainStatistics@@UEAA_NAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CFlipExSwapchainStatistics::NotifyOverlayFrame(
        CFlipExSwapchainStatistics *this,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a2)
{
  bool result; // al

  result = 1;
  *((_OWORD *)this + 2) = *(_OWORD *)a2;
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 2);
  return result;
}
