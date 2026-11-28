/*
 * XREFs of ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035E820
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800122D8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18035A948 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035EFE0 (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180582020 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 */

void __fastcall CControlPanelNavModuleInner::OnEvent(CControlPanelNavModuleInner *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rdx
  CControlPanelNavLinkCommand *v6; // rcx
  __int64 v7; // r9
  DirectUI::DUIXmlParser **v8; // rsi
  DirectUI::DUIXmlParser *v9; // rcx
  struct UID (__high *v10)(void); // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2
    && (v10 = DirectUI::Button::Click, operator==((__int64 (__fastcall **)(char *))&v10, (_QWORD *)a2 + 1))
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
      v5 = *(const struct _ITEMIDLIST_ABSOLUTE **)(v4 + 224);
      goto LABEL_12;
    }
    if ( *(_DWORD *)(v4 + 216) == 5 )
    {
      v6 = *(CControlPanelNavLinkCommand **)(v4 + 360);
      if ( v6 )
        CControlPanelNavLinkCommand::Invoke(v6, *((HWND *)this + 32), *((struct IUnknown **)this + 27));
    }
    else
    {
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v10 = (struct UID (__high *)(void))DirectUI::HWNDElement::ThemeChange;
    if ( operator==((__int64 (__fastcall **)(char *))&v10, (_QWORD *)a2 + 1) )
    {
      v8 = (DirectUI::DUIXmlParser **)((char *)this + 352);
      v9 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 44);
      if ( v9 )
      {
        DirectUI::DUIXmlParser::Destroy(v9);
        *v8 = 0LL;
      }
      if ( (int)DUI_CreateParserFromResource(
                  g_hinst,
                  0x17u,
                  (enum DEVICE_SCALE_FACTOR)1,
                  v7,
                  0LL,
                  (struct DirectUI::DUIXmlParser **)this + 44) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(*v8, this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
LABEL_19:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
