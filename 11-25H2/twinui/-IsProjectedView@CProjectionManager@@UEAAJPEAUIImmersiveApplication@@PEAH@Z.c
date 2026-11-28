/*
 * XREFs of ?IsProjectedView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1802C5FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18003A620 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::IsProjectedView(RTL_SRWLOCK *this, struct IImmersiveApplication *a2, int *a3)
{
  *a3 = CProjectingAppList::IsProjectedView(this + 8, a2);
  return 0LL;
}
