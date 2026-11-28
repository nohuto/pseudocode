/*
 * XREFs of ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x1802A6A90
 * Callers:
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x1802A6930 (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800346E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1801670D0 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InvokeVerbsOnItems(
        HWND a1,
        const char *a2,
        const ITEMIDLIST **a3,
        unsigned int a4,
        struct IUnknown *a5)
{
  int v9; // ebx
  struct IUnknown *v11; // [rsp+30h] [rbp-58h] BYREF
  struct IDataObject *v12; // [rsp+38h] [rbp-50h]

  v11 = 0LL;
  v9 = SHGetUIObjectFromFullPIDL(*a3, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v11);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    if ( (int)SHCreateFileDataObject(&c_idlDesktop, a4, a3) >= 0 )
    {
      IShellExtInit_Initialize(v11, 0LL, v12, 0LL);
      ((void (__fastcall *)(struct IDataObject *))v12->lpVtbl->Release)(v12);
    }
    v9 = SHInvokeCommandOnContextMenu(a1, a5, v11, 0LL, a2);
    ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)v9;
}
