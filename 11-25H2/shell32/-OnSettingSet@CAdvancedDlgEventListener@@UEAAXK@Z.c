/*
 * XREFs of ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x18051B0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1801459B4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x18054590C (BroadcastNavPaneSettingChangeAsync.c)
 */

void __fastcall CAdvancedDlgEventListener::OnSettingSet(CAdvancedDlgEventListener *this, int a2, __int64 a3)
{
  GUID *i; // rcx
  const char *j; // rcx
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = (GUID *)&unk_1806B5618; i != &GUID_fa3ebe33_2112_4d7d_b60f_937267f8ef9e; i = (GUID *)((char *)i + 8) )
  {
    if ( i->Data1 == a2 )
    {
      v6 = 0;
      _Fire_CommandHandlerInvokeTelemetry(*(_DWORD *)&i->Data2, 6, a3, 2, 0LL, 0LL, v6);
      break;
    }
  }
  for ( j = (const char *)&unk_1806B5650; j != "shell\\shell32\\unicpp\\advanced.cpp"; j += 8 )
  {
    if ( *(_DWORD *)j == a2 )
    {
      BroadcastNavPaneSettingChangeAsync(*((unsigned int *)j + 1));
      return;
    }
  }
}
