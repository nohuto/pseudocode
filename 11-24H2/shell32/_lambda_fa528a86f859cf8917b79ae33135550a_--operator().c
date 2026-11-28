/*
 * XREFs of _lambda_fa528a86f859cf8917b79ae33135550a_::operator() @ 0x18059D850
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::Run @ 0x18059F9D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1801CE334 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18059F9E0 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 */

__int64 __fastcall lambda_fa528a86f859cf8917b79ae33135550a_::operator()(__int64 *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  int v3; // eax
  __int64 result; // rax
  signed __int32 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_DWORD *)a1 + 2);
  v2 = *a1;
  v3 = Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(*a1, v1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22B,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v3);
  result = (__int64)Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
                      (RTL_SRWLOCK *)v2,
                      0,
                      v1);
  if ( !result )
  {
    v5 = 0;
    result = (unsigned int)_InterlockedCompareExchange(&v5, 1, *(_DWORD *)(v2 + 268));
    if ( v5 == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 256));
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 248));
    }
  }
  return result;
}
