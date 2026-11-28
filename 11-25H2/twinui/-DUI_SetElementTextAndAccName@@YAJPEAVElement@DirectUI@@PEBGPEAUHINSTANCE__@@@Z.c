/*
 * XREFs of ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803729B8
 * Callers:
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252294 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1802E02FC (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z @ 0x1802E3C2C (-AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x1802E3CC0 (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802E59B8 (-_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803728C4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x1803ABA78 (-SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x1803ABB48 (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1803AD2DC (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800BF834 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall DUI_SetElementTextAndAccName(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  __int64 result; // rax

  result = DUI_SetElementStringProperty(a1, DirectUI::Element::ContentProp, a2, a3);
  if ( (int)result >= 0 )
    return DUI_SetElementStringProperty(a1, DirectUI::Element::AccNameProp, a2, a3);
  return result;
}
