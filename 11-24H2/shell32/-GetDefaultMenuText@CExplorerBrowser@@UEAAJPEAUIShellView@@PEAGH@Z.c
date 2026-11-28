/*
 * XREFs of ?GetDefaultMenuText@CExplorerBrowser@@UEAAJPEAUIShellView@@PEAGH@Z @ 0x1802C80E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::GetDefaultMenuText(
        CExplorerBrowser *this,
        struct IShellView *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  IUnknown *v4; // rcx
  unsigned int v8; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  v4 = (IUnknown *)*((_QWORD *)this + 10);
  ppvOut = 0LL;
  v8 = 1;
  if ( IUnknown_QueryService(v4, &IID_ICommDlgBrowser, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, struct IShellView *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v8;
}
