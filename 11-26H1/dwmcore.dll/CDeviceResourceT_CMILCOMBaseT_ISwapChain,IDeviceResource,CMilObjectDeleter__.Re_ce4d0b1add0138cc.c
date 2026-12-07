/*
 * XREFs of ?RemoveResourceNotifier@?$CDeviceResourceT@V?$CMILCOMBaseT@VISwapChain@@VIDeviceResource@@VCMilObjectDeleter@@@@@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?ReleaseSwapChain@CRemoteAppRenderTarget@@IEAAXXZ
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     __std_find_trivial_8
 */

__int64 __fastcall CDeviceResourceT<CMILCOMBaseT<ISwapChain,IDeviceResource,CMilObjectDeleter>>::RemoveResourceNotifier(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx

  result = (__int64)_std_find_trivial_8(*(const __m128i **)(a1 + 24), *(const __m128i **)(a1 + 32), a2);
  v4 = *(_QWORD *)(a1 + 32);
  if ( result != v4 )
  {
    result = std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
               (void *)(result + 8),
               v4,
               (void *)result);
    *(_QWORD *)(a1 + 32) -= 8LL;
  }
  return result;
}
