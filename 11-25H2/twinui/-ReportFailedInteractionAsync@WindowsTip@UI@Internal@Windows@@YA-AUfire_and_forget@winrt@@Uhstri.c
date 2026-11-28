/*
 * XREFs of ?ReportFailedInteractionAsync@WindowsTip@UI@Internal@Windows@@YA?AUfire_and_forget@winrt@@Uhstring@6@000@Z @ 0x18033152C
 * Callers:
 *     _lambda_f6ebec3e651697f256945acc2e6958ab_::operator() @ 0x18032D590 (_lambda_f6ebec3e651697f256945acc2e6958ab_--operator().c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_InitCoro$2 @ 0x180331308 (Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_InitCoro$2.c)
 */

char __fastcall Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rax
  char v9; // bl
  _BYTE v11[4]; // [rsp+40h] [rbp-A8h] BYREF
  _DWORD v12[41]; // [rsp+44h] [rbp-A4h] BYREF

  v8 = operator new(0x70uLL);
  v12[0] = 0;
  Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync__InitCoro_2(v11, v12, (__int64)v8, a1, a2, a3, a4);
  v9 = v11[0];
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a4);
  return v9;
}
