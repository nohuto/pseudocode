/*
 * XREFs of ?OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180408630
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CClientExtractIcon::OnCreating(LPCITEMIDLIST *this, struct ICreateProcessInputs *a2)
{
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)SHGetNameAndFlagsW(this[4], 0x8000u, v4, 0x104u, 0LL) >= 0 )
  {
    ((void (__fastcall *)(struct ICreateProcessInputs *, unsigned __int16 *))a2->lpVtbl->SetTitle)(a2, v4);
    ((void (__fastcall *)(struct ICreateProcessInputs *, __int64))a2->lpVtbl->AddStartupFlags)(a2, 2048LL);
  }
  return 0LL;
}
