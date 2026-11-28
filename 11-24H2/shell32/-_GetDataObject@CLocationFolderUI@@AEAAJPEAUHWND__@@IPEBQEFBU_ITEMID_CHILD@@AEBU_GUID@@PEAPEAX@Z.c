/*
 * XREFs of ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805201B4
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180520270 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CLocationFolderUI::_GetDataObject(
        const ITEMIDLIST **this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **ppv)
{
  HRESULT result; // eax
  const ITEMIDLIST *v10; // rcx
  int v11; // [rsp+30h] [rbp-28h] BYREF

  v11 = 1077936136;
  *ppv = 0LL;
  result = (*(__int64 (__fastcall **)(const ITEMIDLIST **, _QWORD, LPCITEMIDLIST *, int *))&(*this)[24].mkid.cb)(
             this,
             a3,
             a4,
             &v11);
  if ( result >= 0 )
  {
    v10 = this[2];
    if ( (v11 & 0x40000000) != 0 )
      return SHCreateFileDataObject(v10, a3, a4);
    else
      return SHCreateDataObject(v10, a3, a4, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, ppv);
  }
  return result;
}
