/*
 * XREFs of ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180163AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1801BD718 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x1801C1A68 (--0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::SetMenu(CMenuBand *this, HMENU a2, HWND a3, unsigned int a4)
{
  __int64 v6; // rcx
  unsigned int v9; // r10d
  bool v11; // zf
  CMenuStaticToolbar *v12; // rcx
  struct CMenuToolbarBase *v13; // rax

  *((_QWORD *)this + 17) = a2;
  *((_DWORD *)this + 58) = a4;
  v6 = *((_QWORD *)this + 11);
  v9 = -2147467259;
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 224LL))(v6);
  v11 = (*((_BYTE *)this + 224) & 1) == 0;
  *((_QWORD *)this + 18) = a3;
  if ( !v11 )
    *(_QWORD *)(*((_QWORD *)this + 20) + 32LL) = a3;
  if ( a2 )
  {
    v12 = (CMenuStaticToolbar *)wil::details::heap_allocator::allocate(0x168uLL);
    if ( v12 )
    {
      v13 = CMenuStaticToolbar::CMenuStaticToolbar(
              v12,
              (CMenuBand *)((char *)this - 112),
              a2,
              a3,
              *((_DWORD *)this + 32),
              a4,
              (*((_DWORD *)this + 56) >> 27) & 1);
      *((_QWORD *)this + 11) = v13;
      if ( v13 )
        return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v13, a4);
    }
    else
    {
      *((_QWORD *)this + 11) = 0LL;
    }
    return (unsigned int)-2147024882;
  }
  return v9;
}
