/*
 * XREFs of ?IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z @ 0x18015F490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::IncludeObject(
        CExplorerBrowser *this,
        struct IShellView *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v3; // r10
  unsigned int v4; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  IUnknown *v10; // rcx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 68);
  v4 = 0;
  if ( v3 )
  {
    if ( a2 == *((struct IShellView **)this + 32) )
    {
      v7 = *((_QWORD *)this + 34);
      v8 = *((_QWORD *)this + 36);
    }
    else
    {
      if ( a2 != *((struct IShellView **)this + 33) )
        return (unsigned int)-2147024809;
      v7 = *((_QWORD *)this + 35);
      v8 = *((_QWORD *)this + 37);
    }
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, const struct _ITEMID_CHILD *))(*(_QWORD *)v3 + 24LL))(
             *((_QWORD *)this + 68),
             v8,
             v7,
             a3);
  }
  else
  {
    v10 = (IUnknown *)*((_QWORD *)this + 10);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v10, &IID_ICommDlgBrowser, &GUID_000214f1_0000_0000_c000_000000000046, &ppvOut) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, struct IShellView *, const struct _ITEMID_CHILD *))(*(_QWORD *)ppvOut
                                                                                                + 40LL))(
             ppvOut,
             a2,
             a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v4;
}
