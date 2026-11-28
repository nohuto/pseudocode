/*
 * XREFs of ?_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z @ 0x180568208
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x180567674 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18056791C (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::_SiteSetSubMenu(CMenuBand *this, struct IMenuPopup *a2, unsigned int a3)
{
  IUnknown *v3; // rcx
  HRESULT v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this + 1);
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(
         v3,
         (const GUID *const)&SID_SMenuPopup,
         &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, struct IMenuPopup *, _QWORD))(*(_QWORD *)ppvOut + 80LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}
