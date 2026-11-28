/*
 * XREFs of ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x18037A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1800B2290 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEdgeInvoker::s_TimerProc(CEdgeInvoker *a1)
{
  __int64 v1; // rbx

  v1 = CEdgeInvoker::s_spTimerInstance;
  CEdgeInvoker::_KillHoverTimer(a1);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v1 + 56LL))(v1, 0LL, 0LL, 0LL);
}
