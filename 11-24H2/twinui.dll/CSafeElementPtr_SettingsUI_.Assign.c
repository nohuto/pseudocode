/*
 * XREFs of ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 */

__int64 __fastcall CSafeElementPtr<SettingsUI>::Assign(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  CSafeElementPtr<DirectUI::Element>::Unassign(a1);
  result = 2147942487LL;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, a1);
    if ( (int)result < 0 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
    }
  }
  return result;
}
