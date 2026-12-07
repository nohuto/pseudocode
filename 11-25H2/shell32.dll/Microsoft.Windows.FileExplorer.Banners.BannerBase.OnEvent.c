/*
 * XREFs of ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct DirectUI::Event *a2)
{
  void **v4; // rax
  void *v5; // rdx
  __int64 v6; // rbp
  __int16 ID; // bx
  int v8; // eax
  __int16 v9; // bx
  __int16 v10; // bx
  __int64 (__fastcall *v11)(__int64); // [rsp+38h] [rbp+10h] BYREF

  v4 = (void **)((__int64 (__fastcall *)(_QWORD))DirectUI::Button::Click)(&v11);
  v5 = (void *)*((_QWORD *)a2 + 1);
  if ( v5 == *v4 && *((_DWORD *)a2 + 5) == 1 )
  {
    v6 = *(_QWORD *)a2;
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"eltCloseBannerButton") )
    {
      v8 = 3;
    }
    else
    {
      v9 = DirectUI::Element::GetID(v6);
      if ( v9 == (unsigned __int16)StrToID((__int64)L"BannerButton1") )
      {
        v8 = 4;
      }
      else
      {
        v10 = DirectUI::Element::GetID(v6);
        if ( v10 != (unsigned __int16)StrToID((__int64)L"BannerButton2") )
        {
          goto LABEL_16;
        }
        v8 = 5;
      }
    }
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((__int64)this, v8, 2);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 392LL))(this);
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    if ( v5 == CHWNDView::TextSizeChangedId
      || (v11 = DirectUI::HWNDElement::WindowDpiChanged,
          operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v11)) )
    {
      (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 408LL))(this);
    }
    else
    {
      v11 = DirectUI::HWNDElement::ThemeChange;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v11) )
      {
        (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 400LL))(this);
      }
    }
  }
LABEL_16:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
