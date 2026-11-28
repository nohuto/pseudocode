/*
 * XREFs of ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802E7650
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18013617C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802E5100 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1802E5380 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802E5738 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802E7E74 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x1802E807C (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::OnListenedEvent(
        AccountsSettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  void *v6; // rcx
  char v7; // dl
  bool v8; // zf
  struct IPopupBase *v9; // rdx
  struct AppInfo *v10; // rcx
  _QWORD *v11; // rax
  AccountsSettingsUI *v12; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v12 = (AccountsSettingsUI *)DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v12)
      && *((_DWORD *)a3 + 8) == 12
      && *(_QWORD *)a3 == *((_QWORD *)this + 5) )
    {
      *((_BYTE *)a3 + 16) = 1;
    }
  }
  if ( *((_DWORD *)a3 + 5) )
    return;
  v6 = (void *)*((_QWORD *)a3 + 1);
  if ( v6 == AccountsSettingsUIEvent::ShowProgress )
  {
    AccountsSettingsController::_ShowProgressUI((AccountsSettingsController *)((char *)this - 48));
LABEL_13:
    *((_BYTE *)a3 + 16) = 1;
    return;
  }
  if ( v6 == AccountsSettingsUIEvent::MaxProgressComplete )
  {
    v7 = 1;
LABEL_12:
    AccountsSettingsController::_ShowAppAccountSettings((AccountsSettingsController *)((char *)this - 48), v7);
    goto LABEL_13;
  }
  if ( v6 == AccountsSettingsUIEvent::MinProgressComplete )
  {
    if ( !*((_BYTE *)this + 104) )
      goto LABEL_13;
    v7 = *((_BYTE *)this + 105);
    goto LABEL_12;
  }
  if ( v6 == AccountsSettingsUIEvent::AppAccountSettingsRetrieved )
  {
    v8 = v6 == AccountsSettingsUIEvent::AppAccountSettingError;
    goto LABEL_26;
  }
  v8 = v6 == AccountsSettingsUIEvent::AppAccountSettingError;
  if ( v6 == AccountsSettingsUIEvent::AppAccountSettingError )
  {
LABEL_26:
    v11 = (_QWORD *)*((_QWORD *)this + 10);
    v7 = v8;
    *((_BYTE *)this + 105) = v8;
    if ( !*v11 && (**((_QWORD **)this + 11) || !**((_QWORD **)this + 12)) )
    {
      *((_BYTE *)this + 104) = 1;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v12 = (AccountsSettingsUI *)DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v12)
    && a2 == *((struct DirectUI::Element **)this + 6) )
  {
    v9 = (struct IPopupBase *)*((_QWORD *)this + 1);
    v10 = (struct AppInfo *)*((_QWORD *)this + 2);
    v12 = 0LL;
    if ( (int)AccountsSettingsUI::Create(v10, v9, 1, &v12) >= 0 && (int)AccountsSettingsUI::Show(v12, 0LL) < 0 )
      AccountsSettingsUI::Destroy(v12);
    goto LABEL_13;
  }
}
