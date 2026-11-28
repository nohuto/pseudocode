/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1802E3AA8
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802E427C (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1802E453C (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x1802E39A8 (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EBD44 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this, __int64 a2, __int64 a3)
{
  DirectUI::Element *v4; // rdi
  __int64 v5; // rbp
  int (__fastcall ***v6)(_QWORD, _QWORD, _QWORD, _QWORD *); // rcx
  DirectUI::Element *v7; // rsi
  DirectUI::Element *v8; // r15
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // r15
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  __int64 v14; // r8
  _QWORD v15[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = 0LL;
  v5 = 0LL;
  if ( *((_DWORD *)this + 62) )
  {
    while ( 1 )
    {
      v6 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, _QWORD *))(*((_QWORD *)this + 30) + 8 * v5);
      if ( !v6 )
        goto LABEL_16;
      v15[0] = 0LL;
      if ( (**v6)(v6, *((_QWORD *)this + 7), 0LL, v15) < 0 )
        goto LABEL_16;
      v7 = (DirectUI::Element *)v15[0];
      v8 = (DirectUI::Element *)*((_QWORD *)this + 24);
      if ( v15[0] )
        break;
LABEL_15:
      DirectUI::Element::Destroy(v7, 0);
LABEL_16:
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *((_DWORD *)this + 62) )
        goto LABEL_17;
    }
    v9 = StrToID(L"eApplicationButtonsSection");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    v11 = Descendent;
    if ( Descendent )
    {
      if ( (int)DirectUI::Element::SetVisible(Descendent, 1) < 0 )
      {
LABEL_14:
        v7 = (DirectUI::Element *)v15[0];
        goto LABEL_15;
      }
      v12 = DirectUI::Element::Add(v11, v7);
    }
    else
    {
      v12 = -2147467259;
    }
    if ( v12 >= 0 )
    {
      v4 = (DirectUI::Element *)v15[0];
      if ( !*((_QWORD *)this + 16) )
        *((_QWORD *)this + 16) = v15[0];
      goto LABEL_16;
    }
    goto LABEL_14;
  }
LABEL_17:
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1 )
    SettingsController::_AddAccountsButton(this, v13);
  if ( !*((_QWORD *)this + 15) && v4 )
  {
    DirectUI::Element::AddListener(v4, (SettingsController *)((char *)this + 48));
    *((_QWORD *)this + 15) = v4;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
}
