/*
 * XREFs of ?_OnEmptyRecycleBin@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z
 */

__int64 __fastcall CBitBucketViewCB::_OnEmptyRecycleBin(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v3; // ebx

  v3 = SHInvokeCommandOnPidl((const WCHAR *)a1[8].lpVtbl, 0, (LPCITEMIDLIST)a1[9].lpVtbl);
  if ( v3 == 1 )
  {
    MessageBeep(0);
  }
  return v3;
}
