/*
 * XREFs of ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802E3720
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802E21DC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802E3D70 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802E427C (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x1802E4408 (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::OnListenedEvent(
        SettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  void *v6; // rax
  bool v7; // dl
  __int64 (__fastcall *v8)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 5) )
  {
    v8 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(&v8, (_QWORD *)a3 + 1) )
    {
      SettingsController::_HandleSpecialButtons((SettingsController *)((char *)this - 48), a2);
LABEL_13:
      *((_BYTE *)a3 + 16) = 1;
      return;
    }
    v6 = (void *)*((_QWORD *)a3 + 1);
    if ( v6 == SettingsUIEvent::ShowProgress )
    {
      SettingsController::_ShowProgressUI((SettingsController *)((char *)this - 48));
      goto LABEL_13;
    }
    if ( v6 == SettingsUIEvent::MaxProgressComplete )
    {
      v7 = 1;
LABEL_12:
      SettingsController::_ShowAppCommands((SettingsController *)((char *)this - 48), v7);
      goto LABEL_13;
    }
    if ( v6 == SettingsUIEvent::MinProgressComplete )
    {
      if ( !*((_BYTE *)this + 184) )
        goto LABEL_13;
      goto LABEL_11;
    }
    if ( v6 == SettingsUIEvent::AppCommandsRetrieved )
    {
      if ( !**((_QWORD **)this + 20) && (**((_QWORD **)this + 21) || !**((_QWORD **)this + 22)) )
      {
        *((_BYTE *)this + 184) = 1;
        goto LABEL_13;
      }
LABEL_11:
      v7 = 0;
      goto LABEL_12;
    }
  }
}
