/*
 * XREFs of ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18057AD00
 * Callers:
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180578904 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180582C60 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::SetShellFolder(CMenuSFToolbar *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 *v5; // rsi
  unsigned int v6; // ebp
  __int64 v7; // rcx
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF

  v5 = (__int64 *)((char *)this + 520);
  v6 = CSFToolbar::SetShellFolder(this, a2, a3);
  SafeRelease<IViewSettings>(v5);
  if ( a2 )
    ((void (__fastcall *)(IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
      (char *)this + 520);
  v7 = *v5;
  if ( *v5 )
  {
    if ( (*((_DWORD *)this + 106) & 0x200) != 0 )
    {
      v11 = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 128LL))(v7, 0LL, &v11) >= 0 )
      {
        v8 = operator new(0x38uLL);
        v9 = v8;
        if ( v8 )
        {
          *v8 = 56;
          v8[1] = 16;
          if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)*v5 + 144LL))(*v5, v11, v8) >= 0 )
            *((_DWORD *)this + 135) = v9[12];
          operator delete(v9, (const struct std::nothrow_t *)0x38);
        }
      }
    }
  }
  return v6;
}
