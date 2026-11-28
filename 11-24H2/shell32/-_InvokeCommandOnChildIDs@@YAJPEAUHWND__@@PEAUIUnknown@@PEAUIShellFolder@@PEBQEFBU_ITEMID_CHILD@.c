/*
 * XREFs of ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x18025A2C8
 * Callers:
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x180216DFC (-SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x180252898 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     SHInvokeCommandOnDataObject @ 0x18053D988 (SHInvokeCommandOnDataObject.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _InvokeCommandOnChildIDs(
        const WCHAR *pszPath,
        DWORD dwAttrb,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int a5)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF

  lpVtbl = a3->lpVtbl;
  v10 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IShellFolder *, const WCHAR *, _QWORD, const struct _ITEMID_CHILD *const *, GUID *, _QWORD, __int64 *))lpVtbl->GetUIObjectOf)(
         a3,
         pszPath,
         a5,
         a4,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &v10);
  if ( v8 >= 0 )
  {
    v8 = SHInvokeCommandOnContextMenuEx(pszPath, dwAttrb);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
