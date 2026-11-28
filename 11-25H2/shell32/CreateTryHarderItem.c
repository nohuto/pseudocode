/*
 * XREFs of CreateTryHarderItem @ 0x180545E48
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F22B4 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1802F2A88 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F2D90 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTryHarderItem@@QEAA@XZ @ 0x180280070 (--0CTryHarderItem@@QEAA@XZ.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180545D30 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateTryHarderItem(
        int a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        struct _ITEMIDLIST_RELATIVE *a6,
        __int64 a7,
        _QWORD *a8)
{
  HRESULT v12; // edi
  CTryHarderItem *v13; // rax
  CTryHarderItem *v14; // rbx

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = (CTryHarderItem *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
  {
    v14 = CTryHarderItem::CTryHarderItem(v13);
    if ( v14 )
    {
      v12 = CTryHarderItem::Init((__int64)v14, a1, a2, a3, a4, a5, a6);
      if ( v12 >= 0 )
        v12 = (**(__int64 (__fastcall ***)(CTryHarderItem *, GUID *, _QWORD *))v14)(
                v14,
                &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                a8);
      (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v12;
}
