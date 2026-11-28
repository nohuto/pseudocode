/*
 * XREFs of ?_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803FCA70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x18024F1B8 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x1803FBCF4 (-GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::_OnCDClearStaging(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  const ITEMIDLIST *IDListRoot; // rax
  __int64 v5; // r9

  IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot((CCDBurnFolder *)a1[12].lpVtbl);
  return SHInvokeCommandOnPidl((HWND)a1[8].lpVtbl, (DWORD)a1[6].lpVtbl, IDListRoot, v5, "cleanup");
}
