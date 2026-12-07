/*
 * XREFs of ?_OnCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z
 */

__int64 __fastcall _OnCloseUDFSession(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnPidl((const WCHAR *)a1[1].lpVtbl, (DWORD)a1[3].lpVtbl, (LPCITEMIDLIST)a1[2].lpVtbl);
}
