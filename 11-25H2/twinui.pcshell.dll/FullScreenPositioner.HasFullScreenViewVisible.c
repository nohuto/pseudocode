/*
 * XREFs of ?HasFullScreenViewVisible@FullScreenPositioner@@UEAAJPEAH@Z
 * Callers:
 *     ?HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FullScreenPositioner::HasFullScreenViewVisible(FullScreenPositioner *this, int *a2)
{
  *a2 = *((_QWORD *)this + 15) != 0LL;
  return 0LL;
}
