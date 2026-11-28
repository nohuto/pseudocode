/*
 * XREFs of ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801C3FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x1800EE73C (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018557C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x1802123A4 (-TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CHWNDView::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v6; // rax
  HWND Parent; // rax
  unsigned __int8 v8; // al
  struct UID (__high *v9)(void); // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    if ( *((_UNKNOWN **)a2 + 1) == CPreviewMetadataInner::DoneWithFocus )
    {
      v4 = StrToID(L"listview");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    }
  }
  else if ( !*((_DWORD *)a2 + 5) && *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::HWNDElement::ThemeChange(&v9) )
  {
    v6 = (HWND)(*((__int64 (__fastcall **)(HWND *))*this + 45))(this);
    Parent = GetParent(v6);
    DUI_ReloadTheme((struct DirectUI::Element *)this, Parent);
    v11 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange(&v9);
    DirectUI::Element::BroadcastEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v10);
    if ( this[26] )
    {
      v8 = ShouldAppsUseDarkMode();
      SendMessageW(this[26], 0x31Au, (v8 ^ 1LL) - 4, 3LL);
      CHWNDView::TextScaleFontForTooltipWindow((CHWNDView *)this);
    }
  }
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
  if ( !*((_BYTE *)a2 + 16) && *((_DWORD *)a2 + 5) == 2 || !*((_DWORD *)a2 + 5) )
  {
    v9 = DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v9) && (*((_BYTE *)a2 + 32) & 9) == 9 )
      *((_DWORD *)this + 64) = 1;
  }
}
