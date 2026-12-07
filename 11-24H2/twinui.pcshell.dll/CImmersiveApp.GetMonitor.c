/*
 * XREFs of ?GetMonitor@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::GetMonitor(CImmersiveApp *this, struct IImmersiveMonitor **a2)
{
  CImmersiveApp *v4; // rcx
  __int64 (__fastcall *v5)(CImmersiveApp *, struct IImmersiveMonitor **); // rax

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (CImmersiveApp *)((char *)this + 24);
  v5 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*((_QWORD *)this + 3) + 464LL);
  if ( v5 == CImmersiveApp::GetMonitorInternal )
  {
    CImmersiveApp::GetMonitorInternal(v4, a2);
  }
  else
  {
    v5(v4, a2);
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
