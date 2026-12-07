/*
 * XREFs of ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z
 */

void __fastcall CControlPanelNavModuleInner::OnEvent(CControlPanelNavModuleInner *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  const ITEMIDLIST *v5; // rdx
  CControlPanelNavLinkCommand *v6; // rcx
  __int64 v7; // r9
  __int64 *v8; // rsi
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64); // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2
    && (v10 = (__int64 (__fastcall *)(__int64))DirectUI::Button::Click,
        operator==((__int64 (__fastcall **)(char *))&v10, (_QWORD *)a2 + 1))
    && *((_DWORD *)a2 + 8) == 1 )
  {
    v4 = *(_QWORD *)a2;
    *((_BYTE *)a2 + 16) = 1;
    if ( v4 == *((_QWORD *)this + 37) )
    {
      v5 = 0LL;
LABEL_12:
      CControlPanelNavModuleInner::_Navigate(this, v5);
      goto LABEL_19;
    }
    if ( *(_DWORD *)(v4 + 216) == 1 )
    {
      v5 = *(const ITEMIDLIST **)(v4 + 224);
      goto LABEL_12;
    }
    if ( *(_DWORD *)(v4 + 216) == 5 )
    {
      v6 = *(CControlPanelNavLinkCommand **)(v4 + 360);
      if ( v6 )
      {
        CControlPanelNavLinkCommand::Invoke(v6, *((HWND *)this + 32), *((struct IUnknown **)this + 27));
      }
    }
    else
    {
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v10 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==((__int64 (__fastcall **)(char *))&v10, (_QWORD *)a2 + 1) )
    {
      v8 = (__int64 *)((char *)this + 352);
      v9 = *((_QWORD *)this + 44);
      if ( v9 )
      {
        DirectUI::DUIXmlParser::Destroy(v9);
        *v8 = 0LL;
      }
      if ( (int)DUI_CreateParserFromResource(
                  (__int64)g_hinst,
                  23,
                  (enum DEVICE_SCALE_FACTOR)1,
                  v7,
                  0LL,
                  (struct DirectUI::DUIXmlParser **)this + 44) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(*v8, (__int64)this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
LABEL_19:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
