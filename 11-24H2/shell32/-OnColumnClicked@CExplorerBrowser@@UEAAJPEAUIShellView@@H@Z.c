/*
 * XREFs of ?OnColumnClicked@CExplorerBrowser@@UEAAJPEAUIShellView@@H@Z @ 0x1802CA640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::OnColumnClicked(CExplorerBrowser *this, struct IShellView *a2, unsigned int a3)
{
  IUnknown *v3; // rcx
  unsigned int v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this + 10);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v3, &IID_ICommDlgBrowser, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &ppvOut) < 0 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(void *, struct IShellView *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v6;
}
