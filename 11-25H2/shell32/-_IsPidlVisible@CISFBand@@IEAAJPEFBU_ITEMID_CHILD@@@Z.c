/*
 * XREFs of ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18056B740
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180568950 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18021ED30 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x180546FC4 (SHIsButtonObscured.c)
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
