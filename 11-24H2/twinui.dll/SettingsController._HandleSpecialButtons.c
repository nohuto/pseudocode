/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall SettingsController::_HandleSpecialButtons(
        SettingsController *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  struct IPopupBase *v4; // rdx
  struct AppInfo *v5; // rcx
  __int64 v6; // r8
  const EVENT_DESCRIPTOR *v7; // rdx
  struct IPopupBase *v8; // rdx
  const unsigned __int16 **v9; // rcx
  __int64 v10; // rdx
  ULONGLONG Ptr; // rdi
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-20h] BYREF

  if ( a2 == *((struct DirectUI::Element **)this + 11) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_Accounts_Start,
        a3,
        1u,
        &v12);
    }
    v4 = (struct IPopupBase *)*((_QWORD *)this + 7);
    v5 = (struct AppInfo *)*((_QWORD *)this + 8);
    v12.Ptr = 0LL;
    if ( (int)AccountsSettingsUI::Create(v5, v4, 0, (struct AccountsSettingsUI **)&v12) >= 0
      && (int)AccountsSettingsUI::Show((AccountsSettingsUI *)v12.Ptr, 0LL) < 0 )
    {
      AccountsSettingsUI::Destroy((AccountsSettingsUI *)v12.Ptr);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Accounts_Stop;
LABEL_27:
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, v6, 1u, &v12);
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 12) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_Permissions_Start,
        a3,
        1u,
        &v12);
    }
    v8 = (struct IPopupBase *)*((_QWORD *)this + 7);
    v9 = (const unsigned __int16 **)*((_QWORD *)this + 8);
    v12.Ptr = 0LL;
    if ( (int)PermissionsUI::Create(v9, v8, (struct PermissionsUI **)&v12) >= 0 )
    {
      Ptr = v12.Ptr;
      LOBYTE(v10) = 1;
      DirectUI::Element::SetVisible(v12.Ptr, v10);
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(Ptr + 216) + 272LL))(*(_QWORD *)(Ptr + 216)) < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(Ptr + 216) + 296LL))(*(_QWORD *)(Ptr + 216));
      }
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Permissions_Stop;
      goto LABEL_27;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 13) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_RateAndReview_Start,
        a3,
        1u,
        &v12);
    }
    SettingsController::_LaunchRateAndReview(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Settings_Launch_RateAndReview_Stop;
      goto LABEL_27;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 14) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_PrivacyPolicy_Start,
        a3,
        1u,
        &v12);
    }
    SettingsController::_LaunchPrivacyPolicy(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_27;
    }
  }
}
