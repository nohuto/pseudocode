/*
 * XREFs of ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 */

__int64 __fastcall CProjectionManager::IsPresenterView(RTL_SRWLOCK *this, struct IUnknown *a2, int *a3)
{
  *a3 = (unsigned __int8)CProjectingAppList::IsPresenterView(this + 8, a2);
  return 0LL;
}
