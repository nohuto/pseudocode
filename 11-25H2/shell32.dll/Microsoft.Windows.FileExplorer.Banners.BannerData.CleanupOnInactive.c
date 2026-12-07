/*
 * XREFs of ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d73f276b31fde809f66b3b416f1338ea___::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed __int32 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  _InterlockedCompareExchange(&v2, 1, *((_DWORD *)this + 67));
  if ( v2 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  }
}
