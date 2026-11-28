/*
 * XREFs of ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CE450
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800C0B24 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct DirectUI::Event *a2)
{
  void **v4; // rax
  void *v5; // rdx
  DirectUI::Element *v6; // rbp
  unsigned __int16 ID; // bx
  unsigned int v8; // eax
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // bx
  __int64 (__fastcall *v11)(char *); // [rsp+38h] [rbp+10h] BYREF

  v4 = (void **)((__int64 (__fastcall *)(_QWORD))DirectUI::Button::Click)(&v11);
  v5 = (void *)*((_QWORD *)a2 + 1);
  if ( v5 == *v4 && *((_DWORD *)a2 + 5) == 1 )
  {
    v6 = *(DirectUI::Element **)a2;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
    {
      v8 = 3;
    }
    else
    {
      v9 = DirectUI::Element::GetID(v6);
      if ( v9 == (unsigned __int16)StrToID(L"BannerButton1") )
      {
        v8 = 4;
      }
      else
      {
        v10 = DirectUI::Element::GetID(v6);
        if ( v10 != (unsigned __int16)StrToID(L"BannerButton2") )
          goto LABEL_16;
        v8 = 5;
      }
    }
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((__int64)this, v8, 2LL);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 392LL))(this);
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    if ( v5 == CHWNDView::TextSizeChangedId
      || (v11 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged,
          operator==((_QWORD *)a2 + 1, &v11)) )
    {
      (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 408LL))(this);
    }
    else
    {
      v11 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
      if ( operator==((_QWORD *)a2 + 1, &v11) )
        (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 400LL))(this);
    }
  }
LABEL_16:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
