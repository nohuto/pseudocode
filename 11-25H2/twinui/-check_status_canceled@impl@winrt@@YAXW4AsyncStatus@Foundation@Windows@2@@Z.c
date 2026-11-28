/*
 * XREFs of ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x18020B918
 * Callers:
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator() @ 0x180203B00 (_lambda_1c63f83bbd832cf1f5b97c13badca507_--operator().c)
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18020B878 (-await_resume@-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x180327AD0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18032A62C (-await_resume@-$await_adapter@U-$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@w.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18032A6D8 (-await_resume@-$await_adapter@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@F.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18032A734 (-await_resume@-$await_adapter@U-$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Found.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E88 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

void __fastcall winrt::impl::check_status_canceled(winrt::impl *this, enum AsyncStatus a2)
{
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( (_DWORD)this == 2 )
  {
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, (unsigned int)winrt::impl::error_canceled);
    throw (winrt::hresult_canceled *)pExceptionObject;
  }
}
