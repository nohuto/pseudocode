/*
 * XREFs of ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ
 * Callers:
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall OperationTileHost::_BroadcastThemeChange(OperationTileHost *this)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v3[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+3Ch] [rbp-1Ch]

  v4 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange((__int64)v2);
  v5 = 4;
  DirectUI::Element::BroadcastEvent((__int64)this, (__int64)v3);
}
