/*
 * XREFs of ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGELINK@@@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_Execute@CNavigateButton@@AEAAXXZ
 *     ?_Navigate@CNavigateButton@@AEAAXXZ
 *     ?GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z
 */

void __fastcall CNavigateButton::OnEvent(CNavigateButton *this, struct DirectUI::Event *a2)
{
  const unsigned __int16 *ShellExecute; // rax
  __int16 v5; // bx
  struct UID (__high *v6)(void); // [rsp+38h] [rbp+10h] BYREF
  struct DirectUI::Value *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      v7 = 0LL;
      ShellExecute = CNavigateButton::GetShellExecute(this, &v7);
      if ( ShellExecute && *ShellExecute )
      {
        if ( (unsigned __int16)DirectUI::Element::GetID((__int64)this) )
        {
          v5 = StrToID((__int64)L"ChangeSettingsElement");
          if ( (unsigned __int16)DirectUI::Element::GetID((__int64)this) == v5 )
          {
            LODWORD(v6) = 1;
            ControlPanelNavigationTelemetry::SystemPageLinkClick<enum SYSTEMPAGELINK>((char *)&v6);
          }
        }
        CNavigateButton::_Execute((IUnknown **)this);
      }
      else
      {
        CNavigateButton::_Navigate((struct IUnknown **)this);
      }
      DirectUI::Value::Release((__int64)v7);
    }
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
