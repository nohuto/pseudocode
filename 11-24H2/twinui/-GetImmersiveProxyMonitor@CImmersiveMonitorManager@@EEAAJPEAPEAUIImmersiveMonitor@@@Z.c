/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18008B700
 * Callers:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18008B630 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        struct IImmersiveMonitor **a2)
{
  __int64 result; // rax
  __int64 (__fastcall ****v3)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx

  result = 2147943568LL;
  v3 = (__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))*((_QWORD *)this + 38);
  if ( v3 )
  {
    v4 = *v3;
    if ( v4 )
      return (**v4)(v4, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, a2);
  }
  return result;
}
