/*
 * XREFs of ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x18017FD98
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180174718 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x18017FC78 (-_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1801800E0 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _AddScopeForLocation(
        __int64 *a1,
        __int64 a2,
        struct IShellItem *a3,
        __int64 a4,
        __int64 a5,
        LPVOID pv)
{
  __int64 v6; // rax
  int v10; // ebx
  struct IShellItem *v11; // rcx
  __int64 v12; // rax
  struct ILocationDescription *v13; // rdx
  struct IShellItem *v15; // [rsp+30h] [rbp-10h] BYREF
  struct IShellItem *v16; // [rsp+50h] [rbp+10h] BYREF

  v6 = *a1;
  v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, struct IShellItem **))(v6 + 160))(
         a1,
         &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
         &v15) >= 0 )
  {
    pv = 0LL;
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, GUID *, LPVOID *))v15->lpVtbl[1].QueryInterface)(
            v15,
            0LL,
            &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
            &pv);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      do
      {
        if ( (*(unsigned int (__fastcall **)(LPVOID, __int64, GUID *, struct IShellItem **, _QWORD))(*(_QWORD *)pv + 24LL))(
               pv,
               1LL,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v16,
               0LL) )
        {
          break;
        }
        v10 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)a2 + 24LL))(a2, v16);
        ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
      }
      while ( v10 >= 0 );
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    v11 = v15;
    goto LABEL_14;
  }
  v12 = *a1;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, struct IShellItem **))(v12 + 112))(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v16) >= 0
    || (v10 = _CreateScopeItemForLocation(a3, v13, &v16), v10 >= 0) )
  {
    pv = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v16->lpVtbl->GetDisplayName)(
           v16,
           2147647488LL,
           &pv) < 0 )
    {
      v10 = 1;
    }
    else
    {
      CoTaskMemFree(pv);
      v10 = _AddScopeForItem((__int64)v16, a2, 0LL);
    }
    v11 = v16;
LABEL_14:
    ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)v10;
}
