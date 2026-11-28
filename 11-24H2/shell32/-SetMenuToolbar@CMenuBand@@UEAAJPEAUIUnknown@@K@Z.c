/*
 * XREFs of ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x180556890
 * Callers:
 *     ?SetToolbar@CMenuBand@@UEAAJPEAUHWND__@@K@Z @ 0x180556CC0 (-SetToolbar@CMenuBand@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1801C3558 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::SetMenuToolbar(CMenuBand *this, struct IUnknown *a2, int a3)
{
  unsigned int v5; // ebx
  LPWSTR *v6; // rdx
  struct CMenuToolbarBase *v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v5 = -2147024809;
  if ( a2
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct CMenuToolbarBase **))a2->lpVtbl->QueryInterface)(
         a2,
         &CLSID_MenuToolbarBase,
         &v8) >= 0 )
  {
    v6 = (LPWSTR *)v8;
    *((_QWORD *)this + 12) = v8;
    return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v6, a3);
  }
  return v5;
}
