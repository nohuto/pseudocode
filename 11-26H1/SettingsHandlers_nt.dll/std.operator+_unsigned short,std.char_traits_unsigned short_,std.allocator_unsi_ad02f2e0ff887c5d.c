/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z
 * Callers:
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?TargetTechName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Xlen_string@std@@YAXXZ
 */

char *__fastcall std::operator+<unsigned short>(char *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  void *Src; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  const void *v9; // r10

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *(_WORD *)(a2 + 2 * v3) );
  if ( 0x7FFFFFFFFFFFFFFELL - *(_QWORD *)(a3 + 16) < v3 )
  {
    std::_Xlen_string();
  }
  Src = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  std::wstring::wstring(a1, v6, v7, v9, v8, Src, v6);
  return a1;
}
