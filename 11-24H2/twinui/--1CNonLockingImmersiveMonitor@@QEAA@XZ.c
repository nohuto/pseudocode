/*
 * XREFs of ??1CNonLockingImmersiveMonitor@@QEAA@XZ @ 0x180109580
 * Callers:
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1803B71CB (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$1.c)
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x1803B73CA (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CNonLockingImmersiveMonitor::~CNonLockingImmersiveMonitor(CNonLockingImmersiveMonitor *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
