/*
 * XREFs of ?OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
