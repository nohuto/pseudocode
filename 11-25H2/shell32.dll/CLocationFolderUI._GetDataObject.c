/*
 * XREFs of ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      return SHCreateFileDataObject((__int64)v10, a3, (__int64)a4, 0LL, (__int64)ppv);
    }
    else
    {
      return SHCreateDataObject(v10, a3, a4, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, ppv);
    }
  }
  return result;
}
