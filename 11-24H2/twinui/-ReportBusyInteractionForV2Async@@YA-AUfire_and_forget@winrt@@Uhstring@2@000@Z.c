/*
 * XREFs of ?ReportBusyInteractionForV2Async@@YA?AUfire_and_forget@winrt@@Uhstring@2@000@Z @ 0x18020A4BC
 * Callers:
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z @ 0x18020A130 (-ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@Window.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F62C4 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ReportBusyInteractionForV2Async$_InitCoro$2 @ 0x18020A294 (ReportBusyInteractionForV2Async$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall ReportBusyInteractionForV2Async(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  void *v8; // rax
  char v9; // bl
  _BYTE v11[4]; // [rsp+40h] [rbp-A8h] BYREF
  _DWORD v12[41]; // [rsp+44h] [rbp-A4h] BYREF

  v8 = operator new(0x70uLL);
  v12[0] = 0;
  ReportBusyInteractionForV2Async__InitCoro_2(v11, v12, (__int64)v8, a1, a2, a3, a4);
  v9 = v11[0];
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a4);
  return v9;
}
