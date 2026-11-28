/*
 * XREFs of ?GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@PEBG@Z @ 0x1803252A0
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x180204AE8 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x1803288A0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4514 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_InitCoro$2 @ 0x18032469C (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_InitCoro$2.c)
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
  v6 = operator new(0x330uLL);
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
