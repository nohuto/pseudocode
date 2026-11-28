/*
 * XREFs of ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802E307C
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802E2520 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1802E02FC (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1802E0DC8 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1802E28A8 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x1802E305C (-_SetKeyFocusVisual@SettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1802E359C (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E35E8 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 */

void __fastcall SettingsController::_ShowAppCommands(SettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rsi
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned int v15[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 233) )
  {
    v4 = (__int64 *)*((_QWORD *)this + 26);
    *((_BYTE *)this + 233) = 1;
    v5 = *v4;
    SettingsController::_StopTimers(this);
    v6 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v7 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    v9 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v10 = Descendent;
    if ( Descendent )
    {
      v15[0] = 0;
      DirectUI::Element::StartDefer(v9, v15);
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 24),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 128LL),
        a2);
      SettingsController::_AddAppCommandElements(this, v11, v12);
      if ( v15[0] )
        DirectUI::Element::EndDefer(v9, v15[0]);
      SettingsController::_TransitionApplicationPaneContent(this, v10, (unsigned int)(v5 != 0) + 1);
      if ( *(_BYTE *)(*((_QWORD *)this + 24) + 241LL) )
        SettingsController::_SetKeyFocusVisual(this);
      *(_QWORD *)(*((_QWORD *)this + 24) + 248LL) = *((_QWORD *)this + 16);
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 24));
    }
    else
    {
      v13 = StrToID(L"eApplicationPaneEmpty");
      v14 = DirectUI::Element::FindDescendent(v9, v13);
      if ( v14 )
        SettingsController::_TransitionApplicationPaneContent(this, v14, 0LL);
    }
  }
}
