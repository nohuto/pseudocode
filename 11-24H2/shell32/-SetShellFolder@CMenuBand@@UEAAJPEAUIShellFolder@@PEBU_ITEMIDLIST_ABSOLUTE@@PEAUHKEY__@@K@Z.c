/*
 * XREFs of ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x1805569C0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1801C3558 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180568344 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuBand::SetShellFolder(
        CMenuBand *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  int v9; // edi
  __int64 v10; // rax
  CMenuSFToolbar *v11; // rbx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, CMenuSFToolbar **); // rcx
  CMenuSFToolbar *v14; // rax
  LPWSTR *v15; // rdx
  CMenuSFToolbar *v16; // [rsp+30h] [rbp-48h] BYREF

  v9 = -2147024882;
  v10 = *((_QWORD *)this + 20);
  v11 = 0LL;
  if ( v10 && *(_DWORD *)(v10 + 76) )
    return 2147483658LL;
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, CMenuSFToolbar **))*((_QWORD *)this + 12);
  if ( v13 )
  {
    v16 = 0LL;
    v9 = (**v13)(v13, &GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1, &v16);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(CMenuSFToolbar *, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v16 + 24LL))(
             v16,
             a2,
             a3);
      (*(void (__fastcall **)(CMenuSFToolbar *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else
  {
    v14 = (CMenuSFToolbar *)wil::details::heap_allocator::allocate(0x248uLL);
    v16 = v14;
    if ( v14 )
      v11 = CMenuSFToolbar::CMenuSFToolbar(v14, (CMenuBand *)((char *)this - 112), a2, a3, a4, a5);
    v15 = (LPWSTR *)(((unsigned __int64)v11 + 376) & -(__int64)(v11 != 0LL));
    *((_QWORD *)this + 12) = v15;
    if ( v15 )
      return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v15, a5);
  }
  return (unsigned int)v9;
}
