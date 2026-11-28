/*
 * XREFs of ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x180461894
 * Callers:
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180461710 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1801459B4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x18017C014 (-_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z.c)
 */

void __fastcall CToggleShellSettingCommand::_GetAndToggleSpecifiedField(
        CToggleShellSettingCommand *this,
        struct SHELLSTATEW *a2)
{
  BOOL v4; // edi
  __int64 v5; // r8
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+30h] [rbp-18h]

  SHGetSetSettings(a2, *((_DWORD *)this + 20), 0);
  v4 = CToggleShellSettingCommand::_GetSpecifiedField(this, a2) == 0;
  switch ( *((_DWORD *)this + 20) )
  {
    case 1:
      v8 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12514, 0, v5, v4, 0LL, *((IUnknown **)this + 1), v8);
      *(_DWORD *)a2 = v4 | *(_DWORD *)a2 & 0xFFFFFFFE;
      break;
    case 2:
      v7 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12513, 0, v5, v4, 0LL, *((IUnknown **)this + 1), v7);
      *(_DWORD *)a2 = (2 * v4) | *(_DWORD *)a2 & 0xFFFFFFFD;
      break;
    case 0x800000:
      v6 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12516, 0, v5, v4, 0LL, *((IUnknown **)this + 1), v6);
      *((_DWORD *)a2 + 7) = *((_DWORD *)a2 + 7) & 0xFFFFFFF7 | (8 * v4);
      break;
  }
}
