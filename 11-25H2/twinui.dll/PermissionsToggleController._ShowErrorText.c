/*
 * XREFs of ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z
 * Callers:
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z
 *     ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 */

void __fastcall PermissionsToggleController::_ShowErrorText(
        PermissionsToggleController *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rdx

  if ( a2 )
  {
    if ( (int)DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 4), a2, 0LL) >= 0 )
    {
      LOBYTE(v3) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 4), v3);
    }
  }
}
