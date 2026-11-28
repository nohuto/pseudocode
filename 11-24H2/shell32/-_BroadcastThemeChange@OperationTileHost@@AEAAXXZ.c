/*
 * XREFs of ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x18022A0F0
 * Callers:
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x180151580 (-OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801D3F30 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall OperationTileHost::_BroadcastThemeChange(OperationTileHost *this)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v3[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+3Ch] [rbp-1Ch]

  v4 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange(v2);
  v5 = 4;
  DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v3);
}
