/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ
 * Callees:
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this, __int64 a2, __int64 a3)
{
  ULONGLONG v4; // rdi
  __int64 v5; // rbp
  int (__fastcall ***v6)(_QWORD, _QWORD, _QWORD, _EVENT_DATA_DESCRIPTOR *); // rcx
  ULONGLONG Ptr; // rsi
  __int64 v8; // r15
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  __int64 v11; // rdx
  __int64 v12; // r15
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Start,
      a3,
      1u,
      &v16);
  }
  v4 = 0LL;
  v5 = 0LL;
  if ( *((_DWORD *)this + 62) )
  {
    while ( 1 )
    {
      v6 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, _EVENT_DATA_DESCRIPTOR *))(*((_QWORD *)this + 30) + 8 * v5);
      if ( !v6 )
      {
        goto LABEL_16;
      }
      v16.Ptr = 0LL;
      if ( (**v6)(v6, *((_QWORD *)this + 7), 0LL, &v16) < 0 )
      {
        goto LABEL_16;
      }
      Ptr = v16.Ptr;
      v8 = *((_QWORD *)this + 24);
      if ( v16.Ptr )
      {
        break;
      }
LABEL_15:
      DirectUI::Element::Destroy(Ptr, 0LL);
LABEL_16:
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *((_DWORD *)this + 62) )
      {
        goto LABEL_17;
      }
    }
    v9 = StrToID((__int64)L"eApplicationButtonsSection");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    v12 = Descendent;
    if ( Descendent )
    {
      LOBYTE(v11) = 1;
      if ( (int)DirectUI::Element::SetVisible(Descendent, v11) < 0 )
      {
LABEL_14:
        Ptr = v16.Ptr;
        goto LABEL_15;
      }
      v13 = DirectUI::Element::Add(v12, Ptr);
    }
    else
    {
      v13 = -2147467259;
    }
    if ( v13 >= 0 )
    {
      v4 = v16.Ptr;
      if ( !*((_QWORD *)this + 16) )
      {
        *((_QWORD *)this + 16) = v16.Ptr;
      }
      goto LABEL_16;
    }
    goto LABEL_14;
  }
LABEL_17:
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1 )
  {
    SettingsController::_AddAccountsButton(this, v14);
  }
  if ( !*((_QWORD *)this + 15) && v4 )
  {
    DirectUI::Element::AddListener(v4, (__int64)this + 48);
    *((_QWORD *)this + 15) = v4;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Stop,
      v15,
      1u,
      &v16);
  }
}
