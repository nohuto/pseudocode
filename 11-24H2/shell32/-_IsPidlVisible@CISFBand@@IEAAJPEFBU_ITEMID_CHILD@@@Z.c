/*
 * XREFs of ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18055B180
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180558390 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180221C80 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x180536A04 (SHIsButtonObscured.c)
 */

__int64 __fastcall CISFBand::_IsPidlVisible(CISFBand *this, const struct _ITEMID_CHILD *a2)
{
  int ButtonFromPidl; // edx
  HWND v4; // rcx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0;
  ButtonFromPidl = CSFToolbar::_GetButtonFromPidl((CISFBand *)((char *)this + 104), a2, 0LL, &v6, 0LL);
  if ( ButtonFromPidl >= 0 )
  {
    v4 = (HWND)*((_QWORD *)this + 43);
    Rect = 0LL;
    GetClientRect(v4, &Rect);
    return SHIsButtonObscured(*((HWND *)this + 43), &Rect, v6) != 0;
  }
  return (unsigned int)ButtonFromPidl;
}
