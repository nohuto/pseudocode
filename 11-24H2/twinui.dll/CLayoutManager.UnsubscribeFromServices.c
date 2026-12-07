/*
 * XREFs of ?UnsubscribeFromServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CLayoutManager::UnsubscribeFromServices(CLayoutManager *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 17) = 0;
  return 0LL;
}
