/*
 * XREFs of ?_OnEject@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804B8B40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x180252898 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 */

__int64 __fastcall _OnEject(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3, __int64 a4)
{
  return SHInvokeCommandOnPidl((HWND)a1[1].lpVtbl, (DWORD)a1[3].lpVtbl, (LPCITEMIDLIST)a1[2].lpVtbl, a4, "eject");
}
