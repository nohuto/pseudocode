/*
 * XREFs of ?_OnNavigate@CSearchOnlyLibraryPage@@MEAAXXZ @ 0x18038AAE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSearchOnlyLibraryPage::_OnNavigate(IUnknown **this)
{
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this[27],
         &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
         &ppvOut) >= 0
    || IUnknown_QueryService(this[27], &IID_ICommDlgBrowser, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
  {
    IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL, 0LL, 0LL, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
