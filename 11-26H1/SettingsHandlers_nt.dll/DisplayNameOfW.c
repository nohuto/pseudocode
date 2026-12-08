/*
 * XREFs of DisplayNameOfW
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

HRESULT __fastcall DisplayNameOfW(struct IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, WCHAR *a4)
{
  HRESULT result; // eax
  STRRET pstr; // [rsp+30h] [rbp-118h] BYREF

  *a4 = 0;
  memset_0(&pstr, 0, sizeof(pstr));
  result = ((__int64 (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))a1->lpVtbl->GetDisplayNameOf)(
             a1,
             a2,
             32769LL,
             &pstr);
  if ( result >= 0 )
  {
    return StrRetToBufW(&pstr, a2, a4, 0x104u);
  }
  return result;
}
