/*
 * XREFs of ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ
 * Callers:
 *     ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z
 *     ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CEdgeInvoker::_KillHoverTimer(CEdgeInvoker *this)
{
  if ( CEdgeInvoker::s_nHoverTimerId )
  {
    KillTimer(0LL, CEdgeInvoker::s_nHoverTimerId);
    CEdgeInvoker::s_nHoverTimerId = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&CEdgeInvoker::s_spTimerInstance);
  }
}
