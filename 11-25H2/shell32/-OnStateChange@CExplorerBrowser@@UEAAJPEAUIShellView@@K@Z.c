/*
 * XREFs of ?OnStateChange@CExplorerBrowser@@UEAAJPEAUIShellView@@K@Z @ 0x1801A6CB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::OnStateChange(CExplorerBrowser *this, struct IShellView *a2, unsigned int a3)
{
  IUnknown *v3; // rcx
  unsigned int v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this + 10);
  v6 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v3, &IID_ICommDlgBrowser, &GUID_000214f1_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, struct IShellView *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v6;
}
