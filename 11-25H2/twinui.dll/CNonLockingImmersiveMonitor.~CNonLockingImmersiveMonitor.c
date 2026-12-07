/*
 * XREFs of ??1CNonLockingImmersiveMonitor@@QEAA@XZ
 * Callers:
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CNonLockingImmersiveMonitor::~CNonLockingImmersiveMonitor(CNonLockingImmersiveMonitor *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
