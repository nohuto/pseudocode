/*
 * XREFs of ?ClearCacheAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@@Z @ 0x180321314
 * Callers:
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator() @ 0x180203B00 (_lambda_1c63f83bbd832cf1f5b97c13badca507_--operator().c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_InitCoro$2 @ 0x180320DE8 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync(__int64 *a1, __int64 *a2)
{
  void *v4; // rax
  int v6; // [rsp+1C0h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+1C8h] [rbp+10h]

  v7 = a2;
  v4 = operator new(0x190uLL);
  v6 = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync__InitCoro_2(&v6, (__int64)v4 + 112, a1, a2);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)a2);
  return a1;
}
