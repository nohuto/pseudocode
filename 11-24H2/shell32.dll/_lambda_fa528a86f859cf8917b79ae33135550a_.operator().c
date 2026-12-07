/*
 * XREFs of _lambda_fa528a86f859cf8917b79ae33135550a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_fa528a86f859cf8917b79ae33135550a_::operator()(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rbx
  int v3; // eax
  __int64 result; // rax
  signed __int32 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(_QWORD *)a1;
  v3 = Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(*(_QWORD *)a1, v1);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      555LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v3);
  }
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
