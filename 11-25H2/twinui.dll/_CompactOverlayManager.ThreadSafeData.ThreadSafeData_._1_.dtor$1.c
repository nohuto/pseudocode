/*
 * XREFs of _CompactOverlayManager::ThreadSafeData::ThreadSafeData_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_set@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QEAA@XZ
 */

void __fastcall CompactOverlayManager::ThreadSafeData::ThreadSafeData_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unordered_set<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::~unordered_set<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>(*(_QWORD *)(a2 + 48) + 8LL);
}
