/*
 * XREFs of ?OnPreViewCreated@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z @ 0x1801CFB50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::OnPreViewCreated(CExplorerBrowser *this, struct IShellView *a2)
{
  IUnknown *v2; // rcx
  unsigned int v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 10);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v2, &IID_ICommDlgBrowser, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &ppvOut) < 0 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IShellView *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}
