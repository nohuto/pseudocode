/*
 * XREFs of ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x1802743D0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x1800AD890 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::s_RetryReconciliationTimerProc(HWND a1)
{
  struct CImmersiveMonitorManager *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]

  if ( CImmersiveMonitorManager::_s_wpMonitorManager )
  {
    v1 = (struct CImmersiveMonitorManager *)((char *)CImmersiveMonitorManager::_s_wpMonitorManager + 168);
    v2 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)CImmersiveMonitorManager::_s_wpMonitorManager + 168);
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)CImmersiveMonitorManager::_s_wpMonitorManager + 14) + 24LL))(
      (char *)CImmersiveMonitorManager::_s_wpMonitorManager + 112,
      35LL);
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v1);
  }
}
