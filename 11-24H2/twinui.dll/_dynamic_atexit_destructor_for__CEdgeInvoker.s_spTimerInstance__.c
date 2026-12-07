/*
 * XREFs of _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__()
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&CEdgeInvoker::s_spTimerInstance);
}
