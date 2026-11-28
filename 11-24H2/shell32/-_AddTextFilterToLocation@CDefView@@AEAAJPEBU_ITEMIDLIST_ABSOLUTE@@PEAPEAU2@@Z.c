/*
 * XREFs of ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802EB628
 * Callers:
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802EFDA0 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F0D38 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHCreateFilteredIDList @ 0x18052F1C8 (SHCreateFilteredIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddTextFilterToLocation(
        CDefView *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 *v3; // rdi
  HRESULT v5; // ebx
  IShellFolder *psf; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v3 = (__int64 *)((char *)this + 1224);
  if ( *((_QWORD *)this + 153) )
  {
    psf = 0LL;
    v5 = SHBindToObject(0LL, a2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
    if ( v5 >= 0 )
    {
      v5 = SHCreateFilteredIDList(psf, a3);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    SafeRelease<IViewSettings>(v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
