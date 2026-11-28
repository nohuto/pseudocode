/*
 * XREFs of ?StartRecording@PublicShellFeedbackBroker@@UEAAJW4FEEDBACK_RECORDING@@PEBG@Z @ 0x18021E830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800908AC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIStepsRecorder@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIStepsRecorder@Feedback@Internal@1@@Z @ 0x18021D898 (--$ActivateInstance@UIStepsRecorder@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PublicShellFeedbackBroker::StartRecording(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  unsigned int v5; // edi
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 *v8; // rbx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  string = 0LL;
  if ( a3 )
  {
    v8 = (__int64 *)(a1 + 64);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 64));
    v15 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Feedback.FeedbackBroker",
      0x29u,
      0x28u);
    v9 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v10 = Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::IStepsRecorder>(v9, v8);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a3[v11] );
      v10 = Microsoft::WRL::Wrappers::HString::Set(&string, a3, v11);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING))(*(_QWORD *)*v8 + 48LL))(*v8, a2, string);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v5 = 0;
          goto LABEL_14;
        }
        v7 = 258LL;
      }
      else
      {
        v7 = 256LL;
      }
    }
    else
    {
      v7 = 254LL;
    }
    v6 = (unsigned int)v10;
  }
  else
  {
    v5 = -2147024809;
    v6 = 2147942487LL;
    v7 = 246LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)v6);
LABEL_14:
  WindowsDeleteString(string);
  return v5;
}
