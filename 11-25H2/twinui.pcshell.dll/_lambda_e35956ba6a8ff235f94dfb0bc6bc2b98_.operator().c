/*
 * XREFs of ??R_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@QEBA@XZ
 * Callers:
 *     ?PreCreateThumbnailDevice@ThumbnailDeviceFactory@@UEAAXXZ
 * Callees:
 *     ??$ActivateInstance@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@1@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *a1;
  v5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Shell.Multitasking.Desktop.DesktopThumbnailDevice",
    0x43u,
    0x42u);
  v2 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v1 + 48));
  result = Windows::Foundation::ActivateInstance<Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice>(
             v2,
             (_QWORD *)(v1 + 48));
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      98LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopdatasource.cpp",
      (const char *)(unsigned int)result,
      (int)hstringHeader.Reserved.Reserved1);
  }
  return result;
}
