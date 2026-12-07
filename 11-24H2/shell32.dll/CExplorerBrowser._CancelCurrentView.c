/*
 * XREFs of ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 * Callees:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CExplorerBrowser::_CancelCurrentView(CExplorerBrowser *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, CDefView **); // rcx
  __int64 (__fastcall *v2)(CDefView *, const struct _GUID *, int, unsigned int, struct tagVARIANT *, struct tagVARIANT *); // rax
  CDefView *v3; // [rsp+40h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, CDefView **))*((_QWORD *)this + 37);
  if ( v1 )
  {
    v3 = 0LL;
    if ( (**v1)(v1, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &v3) >= 0 )
    {
      v2 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, int, unsigned int, struct tagVARIANT *, struct tagVARIANT *))(*(_QWORD *)v3 + 32LL);
      if ( v2 == CDefView::Exec )
      {
        CDefView::Exec(v3, 0LL, 23, 0, 0LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(CDefView *, _QWORD, __int64))v2)(v3, 0LL, 23LL);
      }
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
