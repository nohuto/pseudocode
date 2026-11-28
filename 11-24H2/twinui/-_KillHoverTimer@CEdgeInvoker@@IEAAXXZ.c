/*
 * XREFs of ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1800B2280
 * Callers:
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800B2110 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800D14C0 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18037B2C0 (-SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x18037B500 (-s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     <none>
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
