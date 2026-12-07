/*
 * XREFs of ?GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@PEBG@Z
 * Callers:
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+380h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+388h] [rbp+10h]

  v9 = a2;
  v6 = operator new(816LL);
  v8 = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync__InitCoro_2(
    &v8,
    (__int64)v6 + 112,
    a1,
    a2,
    a3);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)a2);
  return a1;
}
